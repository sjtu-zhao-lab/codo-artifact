//===- InitializeRMWOutputs.cpp - zero-init accumulation outputs ----------===//
//
// A node that accumulates into one of its output arguments (a convolution or a
// matrix multiply written as out[i] += a * b) must start from a defined value.
// The graph pipeline drops the zero-fill loop of some padded/strided
// convolutions, leaving the accumulation to read whatever the caller passed in.
//
// This pass finds output arguments that are read-modify-written without any
// earlier store and inserts the missing zero-fill loop at the top of the
// function.
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"
#include "mlir/IR/Builders.h"
#include "mlir/IR/PatternMatch.h"
#include "codo/Transforms/Passes.h"
#include <cstdlib>

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

/// Is \p storeOp a read-modify-write of its memref, i.e. does the stored value
/// depend on a load from the same memref at the same indices?
static bool isAccumulatingStore(AffineStoreOp storeOp) {
  Value memref = storeOp.getMemRef();
  SmallVector<Value> indices(storeOp.getMapOperands());
  SmallVector<AffineLoadOp> worklist;
  for (Value operand : storeOp.getValueToStore().getDefiningOp()
                            ? storeOp.getValueToStore().getDefiningOp()->getOperands()
                            : ValueRange())
    if (auto load = operand.getDefiningOp<AffineLoadOp>())
      worklist.push_back(load);
  // Walk a few levels up the expression tree.
  for (unsigned depth = 0; depth < 4 && !worklist.empty(); ++depth) {
    SmallVector<AffineLoadOp> next;
    for (auto load : worklist) {
      if (load.getMemRef() == memref &&
          llvm::equal(load.getMapOperands(), indices))
        return true;
      if (auto defining = load.getResult().getDefiningOp())
        for (Value operand : defining->getOperands())
          if (auto inner = operand.getDefiningOp<AffineLoadOp>())
            next.push_back(inner);
    }
    worklist.swap(next);
  }
  return false;
}

struct InitializeRMWOutputs
    : public InitializeRMWOutputsBase<InitializeRMWOutputs> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    if (func.isExternal())
      return;
    if (std::getenv("CODO_DEBUG_RMW"))
      llvm::errs() << "[rmw] visiting " << func.getName() << "\n";

    // Collect the memref arguments that are accumulated into.
    SmallVector<BlockArgument> targets;
    for (BlockArgument argument : func.getArguments()) {
      auto memrefType = argument.getType().dyn_cast<MemRefType>();
      if (!memrefType)
        continue;
      bool accumulating = false;
      bool storedBefore = false;
      func.walk([&](AffineStoreOp storeOp) {
        if (storeOp.getMemRef() != argument)
          return;
        if (isAccumulatingStore(storeOp))
          accumulating = true;
        else
          storedBefore = true;
      });
      if (accumulating && !storedBefore)
        targets.push_back(argument);
    }
    if (std::getenv("CODO_DEBUG_RMW"))
      llvm::errs() << "[rmw] " << func.getName() << " targets="
                   << targets.size() << "\n";
    if (targets.empty())
      return;

    OpBuilder builder(func.getBody().front().getTerminator());
    for (BlockArgument argument : targets) {
      auto memrefType = argument.getType().cast<MemRefType>();
      if (!memrefType.hasStaticShape())
        continue;
      Type elementType = memrefType.getElementType();
      if (!elementType.isa<FloatType>() && !elementType.isa<IntegerType>())
        continue;

      // Build the zero-fill loop nest at the top of the entry block.
      SmallVector<AffineForOp> loops;
      OpBuilder::InsertionGuard guard(builder);
      builder.setInsertionPointToStart(&func.getBody().front());
      Value zero;
      if (elementType.isa<FloatType>())
        zero = builder.create<arith::ConstantOp>(
            func.getLoc(), builder.getFloatAttr(elementType, 0.0));
      else if (elementType.isInteger(1))
        zero = builder.create<arith::ConstantOp>(
            func.getLoc(), builder.getBoolAttr(false));
      else
        zero = builder.create<arith::ConstantOp>(
            func.getLoc(),
            builder.getIntegerAttr(elementType.cast<IntegerType>(), 0));
      for (int64_t size : memrefType.getShape()) {
        auto loop = builder.create<AffineForOp>(func.getLoc(), 0, size);
        loops.push_back(loop);
        builder.setInsertionPointToStart(loop.getBody());
      }
      SmallVector<Value> indices;
      for (auto loop : loops)
        indices.push_back(loop.getInductionVar());
      builder.create<AffineStoreOp>(func.getLoc(), zero, argument, indices);
      if (!loops.empty())
        loops.front().getOperation()->setAttr("zero_init",
                                             UnitAttr::get(func.getContext()));
    }
  }
};

} // namespace

std::unique_ptr<Pass> codo::createInitializeRMWOutputsPass() {
  return std::make_unique<InitializeRMWOutputs>();
}
