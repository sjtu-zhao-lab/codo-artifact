//===- FuseFillCopy.cpp ----------------------------------------------------===//
//
// Padded convolutions start from
//
//   for h, w, ...: padded[h][w] = 0;            // fill
//   for h, w, ...: padded[h+1][w+1] = in[h][w]; // copy
//
// The generic loop fusion in LegalizeDataflow cannot merge them because the copy
// indexes the destination with an offset, and leaving them separate forces the
// buffer to be a BRAM with two producers (slow and, for streams, illegal).
//
// This pass rewrites the pair into one loop nest over the padded domain with an
// if/else body:
//
//   for h', w':
//     if (in range) padded[h'][w'] = in[h'-1][w'-1];
//     else          padded[h'][w'] = 0;
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"
#include "mlir/IR/IntegerSet.h"
#include "mlir/IR/PatternMatch.h"
#include "codo/Dialect/CodoOps.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

struct FuseFillCopy : public FuseFillCopyBase<FuseFillCopy> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    SmallVector<AffineForOp> tops;
    for (Operation &op : func.getBody().front().getOperations())
      if (auto loop = dyn_cast<AffineForOp>(op))
        tops.push_back(loop);

    for (unsigned i = 0; i + 1 < tops.size(); ++i) {
      AffineForOp fill = tops[i], copy = tops[i + 1];
      fusePair(fill, copy);
    }
  }

  void fusePair(AffineForOp fill, AffineForOp copy) {
    if (!fill->getBlock() || !copy->getBlock())
      return;

    // The fill must store a constant, the copy must store a load.
    AffineStoreOp fillStore, copyStore;
    AffineLoadOp copyLoad;
    fill.walk([&](AffineStoreOp op) { if (!fillStore) fillStore = op; });
    copy.walk([&](AffineStoreOp op) { if (!copyStore) copyStore = op; });
    copy.walk([&](AffineLoadOp op) { if (!copyLoad) copyLoad = op; });
    if (!fillStore || !copyStore || !copyLoad)
      return;
    if (fillStore.getMemRef() != copyStore.getMemRef())
      return;
    if (!fillStore.getValueToStore().getDefiningOp<arith::ConstantOp>())
      return;
    if (copyStore.getValueToStore() != copyLoad.getResult())
      return;

    auto fillType = fillStore.getMemRef().getType().cast<MemRefType>();
    if (!fillType.hasStaticShape() || fillType.getRank() == 0)
      return;

    // Collect the nests and check that the copy indexes the destination with a
    // constant offset per dimension.
    SmallVector<AffineForOp> fillNest, copyNest;
    for (Operation *op = fill.getOperation(); op; op = op->getParentOp())
      if (auto loop = dyn_cast<AffineForOp>(op))
        fillNest.push_back(loop);
    for (Operation *op = copy.getOperation(); op; op = op->getParentOp())
      if (auto loop = dyn_cast<AffineForOp>(op))
        copyNest.push_back(loop);
    std::reverse(fillNest.begin(), fillNest.end());
    std::reverse(copyNest.begin(), copyNest.end());
    if (fillNest.size() != fillType.getRank() ||
        copyNest.size() != fillType.getRank())
      return;

    SmallVector<int64_t> offset(fillType.getRank(), 0);
    SmallVector<Value> copyIndices(copyStore.getMapOperands());
    if (copyIndices.size() != fillType.getRank())
      return;
    for (unsigned d = 0; d < fillType.getRank(); ++d) {
      Value index = copyIndices[d];
      Value iv = copyNest[d].getInductionVar();
      if (index == iv) {
        offset[d] = 0;
        continue;
      }
      auto applyOp = index.getDefiningOp<affine::AffineApplyOp>();
      if (!applyOp || applyOp.getNumOperands() != 1 ||
          applyOp.getOperand(0) != iv)
        return;
      auto expr = applyOp.getAffineMap().getResult(0);
      auto binary = expr.dyn_cast<AffineBinaryOpExpr>();
      if (!binary || binary.getKind() != AffineExprKind::Add)
        return;
      auto constant = binary.getRHS().dyn_cast<AffineConstantExpr>();
      if (!constant)
        return;
      offset[d] = constant.getValue();
    }

    // Rebuild: one nest over the padded domain with an if/else body.
    OpBuilder builder(fill);
    Location loc = fill.getLoc();
    SmallVector<AffineForOp> newLoops;
    for (unsigned d = 0; d < fillType.getRank(); ++d) {
      auto loop = builder.create<AffineForOp>(loc, 0, fillType.getShape()[d]);
      newLoops.push_back(loop);
      builder.setInsertionPointToStart(loop.getBody());
    }
    SmallVector<Value> ivs;
    for (auto loop : newLoops)
      ivs.push_back(loop.getInductionVar());

    // Condition: every padded index must be inside the copied region.
    SmallVector<AffineExpr> constraints;
    SmallVector<bool> flags;
    for (unsigned d = 0; d < fillType.getRank(); ++d) {
      int64_t size = copyNest[d].getConstantUpperBound() -
                     copyNest[d].getConstantLowerBound();
      constraints.push_back(builder.getAffineDimExpr(d) - offset[d]);
      flags.push_back(false);  // >= 0
      constraints.push_back(offset[d] + size - 1 - builder.getAffineDimExpr(d));
      flags.push_back(false);  // >= 0
    }
    auto set = IntegerSet::get(ivs.size(), 0, constraints, flags);
    auto ifOp = builder.create<AffineIfOp>(loc, set, ivs, /*withElseRegion=*/true);

    // Then: copy the input element with the offset removed.
    builder.setInsertionPointToStart(ifOp.getThenBlock());
    SmallVector<Value> sourceIndices;
    for (unsigned d = 0; d < fillType.getRank(); ++d) {
      if (offset[d] == 0) {
        sourceIndices.push_back(ivs[d]);
      } else {
        auto applied = builder.create<affine::AffineApplyOp>(
            loc,
            AffineMap::get(1, 0, {builder.getAffineDimExpr(0) - offset[d]},
                           builder.getContext()),
            ValueRange{ivs[d]});
        sourceIndices.push_back(applied.getResult());
      }
    }
    auto load = builder.create<AffineLoadOp>(loc, copyLoad.getMemRef(),
                                             sourceIndices);
    builder.create<AffineStoreOp>(loc, load.getResult(), fillStore.getMemRef(),
                                  ivs);

    // Else: keep the fill value.
    builder.setInsertionPointToStart(ifOp.getElseBlock());
    builder.create<AffineStoreOp>(loc, fillStore.getValueToStore(),
                                  fillStore.getMemRef(), ivs);

    fill.erase();
    copy.erase();
  }
};

} // namespace

std::unique_ptr<Pass> codo::createFuseFillCopyPass() {
  return std::make_unique<FuseFillCopy>();
}

