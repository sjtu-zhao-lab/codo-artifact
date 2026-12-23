//===- ParallelizeDot.cpp - parallelize dot-product reductions -------------===//
//
// The mobile-net classifier is a plain dot product
//
//   for n (1000):
//     for k (1024):
//       a = load A[..k..]; b = load B[k][n];
//       acc = load out[n]; acc += a*b; store acc
//
// Its reduction loop runs at one MAC per cycle. This pass partitions the arrays
// along the k dimension and marks the k loop with an unroll factor so HLS can
// issue several multiply-accumulates per cycle.
//
// The arrays are node *arguments*, so the partition must be applied to the
// buffer in the parent function and propagated to the call and the callee
// signature at the same time.
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"
#include "mlir/IR/PatternMatch.h"
#include "mlir/IR/SymbolTable.h"
#include "codo/Support/Utils.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

static constexpr int64_t kMinTripCount = 64;

struct PartitionSpec {
  SmallVector<unsigned> factors;
  SmallVector<PartitionKind> kinds;
};

struct ParallelizeDot : public ParallelizeDotBase<ParallelizeDot> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    SmallVector<AffineForOp> candidates;
    func.walk([&](AffineForOp loop) { candidates.push_back(loop); });

    DenseMap<BlockArgument, PartitionSpec> specs;
    for (auto loop : candidates) {
      if (!loop.hasConstantBounds())
        continue;
      int64_t trip = loop.getConstantUpperBound() - loop.getConstantLowerBound();

      // Convolutions are lowered as a loop over output channels that keeps the
      // accumulator in a local buffer. Unrolling it gives every unrolled copy
      // its own accumulator, so several MACs can issue per cycle once the
      // accumulator buffer is partitioned.
      if (loop->hasAttrOfType<UnitAttr>("conv_loop") &&
          !loop->getAttrOfType<IntegerAttr>("codo.unroll") && trip > 1 &&
          trip <= 64) {
        unsigned factor = convUnrollFactor;
        if (factor == 0)
          factor = 8;
        if (trip % factor != 0)
          factor = static_cast<unsigned>(trip);
        loop->setAttr("codo.unroll",
                      IntegerAttr::get(IntegerType::get(func.getContext(), 32),
                                       factor));
        loop.walk([&](affine::AffineStoreOp store) {
          Value memory = store.getMemRef();
          if (!memory.getDefiningOp<BufferOp>())
            return;
          auto memoryType = memory.getType().cast<MemRefType>();
          if (!memoryType.hasStaticShape() || memoryType.getRank() == 0)
            return;
          // Partition the dimension that the unrolled loop indexes (the output
          // channels) and leave the rest alone; partitioning everything would
          // turn the whole accumulator into registers.
          SmallVector<unsigned> accFactors(memoryType.getRank(), 1);
          SmallVector<PartitionKind> accKinds(memoryType.getRank(),
                                             PartitionKind::NONE);
          bool any = false;
          for (unsigned d = 0; d < memoryType.getRank(); ++d)
            if (memoryType.getShape()[d] == trip) {
              accFactors[d] = factor;
              accKinds[d] = PartitionKind::CYCLIC;
              any = true;
            }
          if (any)
            applyArrayPartition(memory, accFactors, accKinds,
                                /*updateFuncSignature=*/false);
        });
        continue;
      }
      if (trip < kMinTripCount || trip % unrollFactor != 0)
        continue;

      SmallVector<AffineLoadOp> loads;
      SmallVector<AffineStoreOp> stores;
      AffineStoreOp store;
      bool hasMul = false, hasAdd = false;
      for (Operation &op : loop.getBody()->getOperations()) {
        if (auto load = dyn_cast<AffineLoadOp>(op))
          loads.push_back(load);
        else if (auto st = dyn_cast<AffineStoreOp>(op)) {
          store = st;
          stores.push_back(st);
        }
        else if (isa<arith::MulIOp, arith::MulFOp>(op))
          hasMul = true;
        else if (isa<arith::AddIOp, arith::AddFOp>(op))
          hasAdd = true;
      }
      if (loads.size() < 3 || !store || !hasMul || !hasAdd)
        continue;
      if (llvm::is_contained(store.getMapOperands(), loop.getInductionVar()))
        continue;

      for (auto load : loads) {
        auto argument = load.getMemRef().dyn_cast<BlockArgument>();
        if (!argument || argument.getOwner() != &func.getBody().front())
          continue;
        auto memrefType = argument.getType().cast<MemRefType>();
        PartitionSpec spec;
        spec.factors.assign(memrefType.getRank(), 1);
        spec.kinds.assign(memrefType.getRank(), PartitionKind::NONE);
        bool any = false;
        for (unsigned d = 0; d < memrefType.getRank(); ++d)
          if (memrefType.getShape()[d] == trip) {
            spec.factors[d] = unrollFactor;
            spec.kinds[d] = PartitionKind::CYCLIC;
            any = true;
          }
        if (any)
          specs[argument] = spec;
      }

      // Fully partition the accumulator buffers of this loop so their
      // elements become registers instead of BRAM words.
      for (auto store : stores) {
        Value memory = store.getMemRef();
        auto buffer = memory.getDefiningOp<BufferOp>();
        if (!buffer)
          continue;
        auto memoryType = memory.getType().cast<MemRefType>();
        if (!memoryType.hasStaticShape() || memoryType.getRank() == 0)
          continue;
        bool invariant = true;
        for (Value index : store.getMapOperands())
          if (index == loop.getInductionVar())
            invariant = false;
        if (!invariant)
          continue;
        SmallVector<unsigned> accFactors;
        SmallVector<PartitionKind> accKinds;
        for (int64_t size : memoryType.getShape()) {
          accFactors.push_back(static_cast<unsigned>(size));
          accKinds.push_back(PartitionKind::CYCLIC);
        }
        applyArrayPartition(memory, accFactors, accKinds,
                            /*updateFuncSignature=*/false);
      }

      if (!specs.empty())
        loop->setAttr("codo.unroll",
                      IntegerAttr::get(IntegerType::get(func.getContext(), 32),
                                       unrollFactor));
    }
    if (specs.empty())
      return;

    // Propagate each partition to the caller buffers, the call operands and the
    // callee signature.
    ModuleOp module = func->getParentOfType<ModuleOp>();
    SmallVector<func::CallOp> calls;
    module.walk([&](func::CallOp call) {
      if (call.getCallee() == func.getName())
        calls.push_back(call);
    });

    for (auto &[argument, spec] : specs) {
      unsigned index = argument.getArgNumber();
      Type newType;
      for (auto call : calls) {
        if (index >= call.getNumOperands())
          continue;
        Value operand = call.getOperand(index);
        auto buffer = operand.getDefiningOp<BufferOp>();
        if (!buffer)
          continue;
        if (!applyArrayPartition(buffer.getResult(), spec.factors, spec.kinds,
                                 /*updateFuncSignature=*/false))
          continue;
        newType = buffer.getType();
        // The same buffer may feed several callees; keep every signature in
        // sync with the new type.
        Value bufferValue = buffer.getResult();
        module.walk([&](func::CallOp other) {
          for (unsigned i = 0; i < other.getNumOperands(); ++i) {
            if (other.getOperand(i) != bufferValue)
              continue;
            auto callee = SymbolTable::lookupNearestSymbolFrom<func::FuncOp>(
                other, other.getCalleeAttr());
            if (!callee || i >= callee.getNumArguments())
              continue;
            callee.getArgument(i).setType(bufferValue.getType());
            SmallVector<Type> types(callee.getArgumentTypes());
            types[i] = bufferValue.getType();
            callee.setType(FunctionType::get(callee.getContext(), types,
                                             callee.getResultTypes()));
          }
        });
      }
      if (newType)
        func.getArgument(index).setType(newType);
    }
    SmallVector<Type> finalTypes;
    for (auto argument : func.getArguments())
      finalTypes.push_back(argument.getType());
    func.setType(FunctionType::get(func.getContext(), finalTypes,
                                   func.getResultTypes()));
  }
};

} // namespace

std::unique_ptr<Pass> codo::createParallelizeDotPass() {
  return std::make_unique<ParallelizeDot>();
}
