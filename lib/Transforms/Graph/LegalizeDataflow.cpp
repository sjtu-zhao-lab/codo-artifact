#include "mlir/Support/LogicalResult.h"
#include "mlir/Transforms/GreedyPatternRewriteDriver.h"
#include "llvm/ADT/SmallVector.h"
#include "llvm/ADT/DenseMap.h"
#include "llvm/Support/raw_ostream.h"
#include "codo/Transforms/Passes.h"
#include "codo/Support/Utils.h"
#include "codo/Init_All_Dialects.h"

#include "mlir/IR/Builders.h"
#include "mlir/IR/Dialect.h"
#include "mlir/IR/MLIRContext.h"
#include "mlir/IR/Operation.h"
#include <cstdlib>
#include <string>

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

namespace {

/// A band can only be fused when its single store indexes the array directly
/// with this band's induction variables, using \p map.
bool storesDirectlyWithIvs(AffineLoopBand &band, AffineMap &map) {
  SmallVector<Value, 4> ivs;
  for (auto loop : band)
    ivs.push_back(loop.getInductionVar());
  for (Operation &op : band.back().getBody()->getOperations()) {
    if (auto store = dyn_cast<AffineStoreOp>(&op)) {
      map = store.getAffineMap();
      for (auto operand : store.getMapOperands())
        if (!llvm::is_contained(ivs, operand))
          return false;
      return true;
    }
  }
  return false;
}

} // namespace

struct LegalizeDataflow : public LegalizeDataflowBase<LegalizeDataflow> {
  void getDependentDialects(DialectRegistry &registry) const override {
    registry.insert<AffineDialect>();
  }
  // TODO: Currently we support two kinds of loop fusion methods:
  // 1. Fuse loops with the same loop bound (without dependence) (Moved to AffineLoopOrderOpt)
  // 2. Fuse loops that writes to the same array
  void runOnOperation() override {
    auto func = getOperation();

    // llvm::outs()<<"function name: "<<func.getName()<<"\n";
    const char *skipEnv = std::getenv("CODO_SKIP_LEGALIZE");
    std::string skip = skipEnv ? skipEnv : "";
    SmallVector<Operation*, 4> loopsToDelete;
    if (skip.find("fusion") == std::string::npos)
    func.walk([&](AffineForOp forOp) {
      // Check if the forOp is a top-level loop
      // forOp.dump();
      if (isa<func::FuncOp>(forOp->getParentOp())||isa<codo::TaskOp>(forOp->getParentOp())) {
        // This is a top-level AffineForOp
         
        // Check if the next operation is also an affine for loop
        auto nextOp = forOp.getOperation()->getNextNode();
        if (!nextOp || !isa<AffineForOp>(nextOp))
          return;

        auto nextForOp = cast<AffineForOp>(nextOp);
        AffineLoopBand band1, band2;
        getLoopBandFromOutermost(forOp, band1);
        getLoopBandFromOutermost(nextForOp, band2);

        // Check if two loops write to the same memory
        if (areLoopsWritingToSameArray(forOp, nextForOp)) {
          if (band1.size() == band2.size()) {
            // Only fuse when both stores index the array with their own
            // induction variables and the same affine map; an offset copy
            // (e.g. padding) would lose its offset.
            AffineMap map1, map2;
            if (storesDirectlyWithIvs(band1, map1) &&
                storesDirectlyWithIvs(band2, map2) && map1 == map2) {
              fuseLoopsWritingToSameArray(band1, band2);
              loopsToDelete.push_back(forOp);
              loopsToDelete.push_back(nextForOp);
            } else {
              // The two writers stay separate, so the destination cannot be a
              // stream: a FIFO must have exactly one producer and one consumer.
              AffineStoreOp store;
              band1.back().walk([&](AffineStoreOp candidate) {
                if (!store)
                  store = candidate;
              });
              if (store)
                if (auto buffer =
                        store.getMemRef().getDefiningOp<codo::BufferOp>())
                  buffer.setStringAttr(
                      StringRef("non_fifo"));
            }
          }
        }
      }
    });
    if (skip.find("symbols") == std::string::npos)
    func.walk([&](AffineStoreOp storeOp) {
      // llvm::outs()<<"test"<<"\n";
      replaceSymbolsWithInductionVars(storeOp);
    });

    // Now, safely delete the loops
    for (auto *loop : loopsToDelete) {
        loop->erase();
    }
    if (skip.find("conflicts") == std::string::npos) {
      llvm::SmallDenseMap<AffineForOp, func::FuncOp> conflictMap;
      detectReadWriteConflicts(func, conflictMap);
    }
    // func.dump();


  }

};

} // end anonymous namespace

std::unique_ptr<Pass> codo::createLegalizeDataflowPass() {
  return std::make_unique<LegalizeDataflow>();
}