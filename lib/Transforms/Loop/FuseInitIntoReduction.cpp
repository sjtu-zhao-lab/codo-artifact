//===- FuseInitIntoReduction.cpp - fuse init loops into reductions ---------===//
//
// A node that initializes an output argument in one loop and then
// read-modify-writes it in a reduction loop makes HLS reject the function:
//
//   ERROR [HLS 200-977] Argument 'v' can only be used in one process.
//
// Fuse the initialization into the reduction loop, guarded so it executes once
// per output element (on the first reduction iteration). The argument is then
// used by a single loop and the function keeps its dataflow pragma:
//
//   for ... reduction loops ... {
//     if (all reduction ivs are at their lower bound) store init, out[idx];
//     ... load out[idx]; compute; store out[idx];
//   }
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

struct FuseInitIntoReduction
    : public FuseInitIntoReductionBase<FuseInitIntoReduction> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    // Collect candidate initialisation stores: constant stores to an argument
    // inside a loop that does not load the same memref.
    SmallVector<AffineStoreOp> initStores;
    func.walk([&](AffineStoreOp storeOp) {
      Value memref = storeOp.getMemRef();
      if (!memref.getDefiningOp<BufferOp>() &&
          !isa<BlockArgument>(memref))
        return;
      auto constant = storeOp.getValueToStore().getDefiningOp<arith::ConstantOp>();
      if (!constant)
        return;
      auto loop = storeOp->getParentOfType<AffineForOp>();
      if (!loop)
        return;
      bool loadsSame = false;
      loop.walk([&](AffineLoadOp loadOp) {
        if (loadOp.getMemRef() == memref)
          loadsSame = true;
      });
      if (loadsSame)
        return;
      initStores.push_back(storeOp);
    });

    for (auto initStore : initStores) {
      if (!initStore->getBlock())
        continue;
      Value memref = initStore.getMemRef();
      auto initLoop = initStore->getParentOfType<AffineForOp>();
      if (!initLoop || !initLoop->getBlock())
        continue;

      // Find the reduction store of the same memref that reads it as well.
      AffineStoreOp reductionStore;
      func.walk([&](AffineStoreOp storeOp) {
        if (reductionStore || storeOp == initStore)
          return;
        if (storeOp.getMemRef() != memref)
          return;
        auto loop = storeOp->getParentOfType<AffineForOp>();
        if (!loop || loop == initLoop)
          return;
        bool reads = false;
        loop.walk([&](AffineLoadOp loadOp) {
          if (loadOp.getMemRef() == memref)
            reads = true;
        });
        if (reads)
          reductionStore = storeOp;
      });
      if (!reductionStore)
        continue;

      fuse(initStore, initLoop, reductionStore);
    }
  }

  void fuse(AffineStoreOp initStore, AffineForOp initLoop,
            AffineStoreOp reductionStore) {
    auto reductionLoop = reductionStore->getParentOfType<AffineForOp>();
    if (!reductionLoop)
      return;

    // Reduction induction variables: enclosing loops whose iv is not part of
    // the store index.
    SmallVector<Value> outputIndices(reductionStore.getMapOperands().begin(),
                                     reductionStore.getMapOperands().end());
    SmallVector<Value> reductionIvs;
    for (Operation *op = reductionLoop.getOperation(); op;
         op = op->getParentOp()) {
      auto loop = dyn_cast<AffineForOp>(op);
      if (!loop)
        continue;
      Value iv = loop.getInductionVar();
      if (llvm::is_contained(outputIndices, iv))
        continue;
      reductionIvs.push_back(iv);
    }
    if (reductionIvs.empty())
      return;

    // Build the guard: every reduction iv equals its lower bound.
    OpBuilder builder(reductionStore);
    builder.setInsertionPoint(reductionLoop.getBody()->getTerminator());
    // Insert before the terminator: at the end of the innermost body is wrong
    // for ordering, so insert right before the reduction store instead.
    builder.setInsertionPoint(reductionStore);

    SmallVector<AffineExpr> constraints;
    SmallVector<bool> eqFlags;
    MLIRContext *context = builder.getContext();
    for (unsigned i = 0; i < reductionIvs.size(); ++i) {
      constraints.push_back(builder.getAffineDimExpr(i));
      eqFlags.push_back(true);
    }
    auto set = IntegerSet::get(reductionIvs.size(), 0, constraints, eqFlags);
    auto ifOp = builder.create<AffineIfOp>(initStore.getLoc(), set,
                                           reductionIvs, /*withElseRegion=*/false);
    builder.setInsertionPointToStart(ifOp.getThenBlock());
    builder.create<AffineStoreOp>(initStore.getLoc(),
                                  initStore.getValueToStore(),
                                  initStore.getMemRef(), outputIndices);

    // Drop the original initialization loop.
    initLoop.erase();
  }
};

} // namespace

std::unique_ptr<Pass> codo::createFuseInitIntoReductionPass() {
  return std::make_unique<FuseInitIntoReduction>();
}

