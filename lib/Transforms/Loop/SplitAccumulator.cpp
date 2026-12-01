//===- SplitAccumulator.cpp - split read-modify-write accumulators ---------===//
//
// A reduction loop that accumulates directly on an output interface array
// reads and writes that array in every iteration:
//
//   for i, j:
//     for k:
//       %acc = affine.load %out[i, j]
//       %p   = mul a, b
//       %s   = add %acc, %p
//       affine.store %s, %out[i, j]
//
// HLS cannot pipeline this (the array is a port) and the reference artifacts
// instead accumulate into an on-chip buffer and publish the result once:
//
//   for i, j:
//     store 0, %tmp[i, j]
//     for k: ... load %tmp[i, j]; ...; store %s, %tmp[i, j]
//     %v = load %tmp[i, j]; store %v, %out[i, j]
//
// This pass performs that transformation. It only rewrites stores to memrefs
// that are not produced by a BufferOp, so the internal buffers it creates are
// never re-split.
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"
#include "mlir/IR/PatternMatch.h"
#include "codo/Dialect/CodoOps.h"
#include "codo/Support/Utils.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

struct SplitAccumulator : public SplitAccumulatorBase<SplitAccumulator> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    SmallVector<AffineStoreOp> worklist;
    func.walk([&](AffineStoreOp storeOp) { worklist.push_back(storeOp); });

    for (auto storeOp : worklist) {
      if (!storeOp->getBlock())
        continue;
      Value memref = storeOp.getMemRef();
      // Only split interface/large arrays, never the internal buffers this pass
      // creates (they are already on chip and would match again).
      if (memref.getDefiningOp<BufferOp>())
        continue;

      // The stored value must be add(load memref[idx], something).
      Value value = storeOp.getValueToStore();
      Value accLoadResult;
      if (auto add = value.getDefiningOp<arith::AddIOp>()) {
        accLoadResult = add.getLhs();
        if (!accLoadResult.getDefiningOp<AffineLoadOp>())
          accLoadResult = add.getRhs();
      } else if (auto addf = value.getDefiningOp<arith::AddFOp>()) {
        accLoadResult = addf.getLhs();
        if (!accLoadResult.getDefiningOp<AffineLoadOp>())
          accLoadResult = addf.getRhs();
      } else {
        continue;
      }
      auto accLoad = accLoadResult.getDefiningOp<AffineLoadOp>();
      if (!accLoad || accLoad.getMemRef() != memref)
        continue;
      if (accLoad.getMapOperands() != storeOp.getMapOperands())
        continue;

      // The reduction loop is the store's innermost enclosing loop, provided the
      // loop variable does not index the accumulator.
      auto loop = storeOp->getParentOfType<AffineForOp>();
      if (!loop || !loop->isAncestor(accLoad.getOperation()))
        continue;
      bool indexedByIv = false;
      for (Value operand : storeOp.getMapOperands())
        if (operand == loop.getInductionVar())
          indexedByIv = true;
      if (indexedByIv)
        continue;

      split(storeOp, accLoad, loop);
    }
  }

  void split(AffineStoreOp storeOp, AffineLoadOp accLoad, AffineForOp loop) {
    MLIRContext *context = storeOp.getContext();
    Location loc = storeOp.getLoc();
    auto memrefType = storeOp.getMemRef().getType().cast<MemRefType>();
    Type elementType = memrefType.getElementType();

    OpBuilder builder(storeOp);
    builder.setInsertionPoint(loop);

    auto bramType = MemRefType::get(
        memrefType.getShape(), elementType, memrefType.getLayout(),
        MemoryKindAttr::get(context, MemoryKind::BRAM_2P));
    auto tmp = builder.create<BufferOp>(loc, bramType);
    tmp.setStringAttr(builder.getStringAttr("reuse_buffer"));

    Value zero;
    if (elementType.isa<FloatType>())
      zero = builder.create<arith::ConstantOp>(
          loc, builder.getFloatAttr(elementType, 0.0));
    else
      zero = builder.create<arith::ConstantOp>(
          loc, builder.getIntegerAttr(elementType, 0));

    SmallVector<Value, 4> indices(storeOp.getMapOperands().begin(),
                                  storeOp.getMapOperands().end());
    builder.create<AffineStoreOp>(loc, zero, tmp, indices);

    // Accumulate into the temporary.
    builder.setInsertionPoint(accLoad);
    auto newLoad = builder.create<AffineLoadOp>(loc, tmp, indices);
    accLoad.getResult().replaceAllUsesWith(newLoad.getResult());
    accLoad.erase();
    builder.setInsertionPoint(storeOp);
    builder.create<AffineStoreOp>(loc, storeOp.getValueToStore(), tmp, indices);
    storeOp.erase();

    // Publish the final value once.
    builder.setInsertionPointAfter(loop);
    auto outLoad = builder.create<AffineLoadOp>(loc, tmp, indices);
    builder.create<AffineStoreOp>(loc, outLoad, storeOp.getMemRef(), indices);
  }
};

} // namespace

std::unique_ptr<Pass> codo::createSplitAccumulatorPass() {
  return std::make_unique<SplitAccumulator>();
}

