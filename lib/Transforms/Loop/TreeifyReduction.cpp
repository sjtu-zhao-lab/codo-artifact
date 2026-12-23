//===- TreeifyReduction.cpp - treeify constant-bound float reductions -----===//
//
// Rewrite a constant-bound reduction nest of the form
//
//   for i0 ... for in:
//     %a = affine.load %A[...ivs...]
//     %b = affine.load %B[...ivs...]
//     %p = arith.mulf %a, %b
//     %acc = affine.load %C[...outer...]
//     %s = arith.addf %acc, %p
//     affine.store %s, %C[...outer...]
//
// into an unrolled product list and a balanced adder tree over it. HLS would
// otherwise schedule the accumulation as one long serial dependency chain; the
// paper's Table 2 graph results were produced with such an adder tree (applied
// by hand there), so the compiler needs it to reproduce the latency.
//
// The treeified nest is limited to at most maxTreeSize iterations so the
// emitted code stays bounded; at least one enclosing loop of the nest is kept
// so the surrounding pipeline still has a body to schedule.
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"
#include "mlir/Dialect/MemRef/IR/MemRef.h"
#include "mlir/IR/IRMapping.h"
#include "mlir/IR/PatternMatch.h"
#include <functional>
#include "codo/Support/Utils.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace mlir::affine;
using namespace codo;

namespace {

constexpr int64_t kMaxTreeSize = 256;

static int64_t tripCount(affine::AffineForOp loop) {
  if (!loop.hasConstantBounds())
    return -1;
  return loop.getConstantUpperBound() - loop.getConstantLowerBound();
}

/// Try to match the reduction body of `loop`. The body must be exactly
/// load a, load b, mulf, load acc, addf, store acc.
static bool matchReductionBody(affine::AffineForOp loop) {
  AffineLoadOp loadA, loadB, loadAcc;
  arith::MulFOp mul;
  arith::AddFOp add;
  AffineStoreOp store;
  for (Operation &op : loop.getBody()->getOperations()) {
    if (auto load = dyn_cast<AffineLoadOp>(op)) {
      if (!loadA)
        loadA = load;
      else if (!loadB)
        loadB = load;
      else
        loadAcc = load;
    } else if (auto m = dyn_cast<arith::MulFOp>(op)) {
      mul = m;
    } else if (auto a = dyn_cast<arith::AddFOp>(op)) {
      add = a;
    } else if (auto s = dyn_cast<AffineStoreOp>(op)) {
      store = s;
    }
  }
  if (!loadA || !loadB || !loadAcc || !mul || !add || !store)
    return false;
  if (!((mul.getLhs() == loadA.getResult() && mul.getRhs() == loadB.getResult()) ||
        (mul.getLhs() == loadB.getResult() && mul.getRhs() == loadA.getResult())))
    return false;
  if (!((add.getLhs() == loadAcc.getResult() && add.getRhs() == mul.getResult()) ||
        (add.getLhs() == mul.getResult() && add.getRhs() == loadAcc.getResult())))
    return false;
  if (store.getValueToStore() != add.getResult())
    return false;
  if (store.getMemRef() != loadAcc.getMemRef())
    return false;
  return true;
}

struct TreeifyReduction : public TreeifyReductionBase<TreeifyReduction> {
  void runOnOperation() override {
    func::FuncOp func = getOperation();
    SmallVector<affine::AffineForOp> innermostLoops;
    func.walk([&](affine::AffineForOp loop) {
      if (matchReductionBody(loop))
        innermostLoops.push_back(loop);
    });
    for (auto innermost : innermostLoops) {
      if (!innermost->getBlock())
        continue; // already erased through an enclosing match
      treeify(innermost);
    }
  }

  void treeify(affine::AffineForOp innermost) {
    // Collect the nest to unroll: the innermost loop plus enclosing constant
    // bound loops while the total stays within the budget.
    SmallVector<affine::AffineForOp> nest;
    int64_t total = tripCount(innermost);
    if (total <= 0 || total > kMaxTreeSize)
      return;
    nest.push_back(innermost);
    affine::AffineForOp current = innermost;
    while (auto parent = current->getParentOfType<affine::AffineForOp>()) {
      int64_t count = tripCount(parent);
      if (count <= 0 || total * count > kMaxTreeSize)
        break;
      nest.push_back(parent);
      total *= count;
      current = parent;
    }
    // Process outermost first.
    std::reverse(nest.begin(), nest.end());

    // The accumulator must be indexed independently of the unrolled loops.
    SmallVector<Value> ivs;
    for (auto loop : nest)
      ivs.push_back(loop.getInductionVar());
    auto dependsOnNest = [&](Value value) {
      for (Value iv : ivs)
        if (value == iv)
          return true;
      return false;
    };
    AffineStoreOp store;
    AffineLoadOp accLoad;
    AffineLoadOp loadA, loadB;
    arith::MulFOp mul;
    for (Operation &op : innermost.getBody()->getOperations()) {
      if (auto load = dyn_cast<AffineLoadOp>(op)) {
        if (!loadA)
          loadA = load;
        else if (!loadB)
          loadB = load;
        else
          accLoad = load;
      } else if (auto m = dyn_cast<arith::MulFOp>(op)) {
        mul = m;
      } else if (auto s = dyn_cast<AffineStoreOp>(op)) {
        store = s;
      }
    }
    if (!store || !accLoad || !loadA || !loadB || !mul)
      return;
    for (Value operand : store.getMapOperands())
      if (dependsOnNest(operand))
        return;
    for (Value operand : accLoad.getMapOperands())
      if (dependsOnNest(operand))
        return;

    Location loc = innermost.getLoc();
    OpBuilder builder(innermost);
    builder.setInsertionPoint(nest.front());

    // Unroll the nest, collecting the products.
    SmallVector<Value> products;
    SmallVector<int64_t> lowerBounds, upperBounds;
    for (auto loop : nest) {
      lowerBounds.push_back(loop.getConstantLowerBound());
      upperBounds.push_back(loop.getConstantUpperBound());
    }

    std::function<void(size_t, IRMapping &)> emitLevel = [&](size_t level,
                                                             IRMapping &map) {
      if (level == nest.size()) {
        Operation *cloneA = builder.clone(*loadA, map);
        Operation *cloneB = builder.clone(*loadB, map);
        auto product = builder.create<arith::MulFOp>(
            loc, cloneA->getResult(0), cloneB->getResult(0));
        products.push_back(product.getResult());
        return;
      }
      for (int64_t value = lowerBounds[level]; value < upperBounds[level];
           ++value) {
        IRMapping childMap = map;
        Value constant = builder.create<arith::ConstantIndexOp>(loc, value);
        childMap.map(nest[level].getInductionVar(), constant);
        emitLevel(level + 1, childMap);
      }
    };
    IRMapping rootMap;
    emitLevel(0, rootMap);
    if (products.empty())
      return;

    // Balanced adder tree.
    while (products.size() > 1) {
      SmallVector<Value> next;
      for (size_t i = 0; i < products.size(); i += 2) {
        if (i + 1 < products.size())
          next.push_back(
              builder.create<arith::AddFOp>(loc, products[i], products[i + 1]));
        else
          next.push_back(products[i]);
      }
      products = std::move(next);
    }

    // acc = acc + tree.
    Operation *newAccLoad = builder.clone(*accLoad.getOperation());
    auto sum = builder.create<arith::AddFOp>(loc, newAccLoad->getResult(0),
                                             products.front());
    builder.create<AffineStoreOp>(loc, sum, store.getMemRef(),
                                  store.getAffineMap(), store.getMapOperands());

    // The adder tree only pays off if the loop around it is pipelined;
    // otherwise the whole unrolled block is scheduled as one serial region.
    if (auto parentLoop = nest.front()->getParentOfType<affine::AffineForOp>())
      if (!codo::getLoopDirective(parentLoop))
        codo::setLoopDirective(parentLoop, /*pipeline=*/true, /*targetII=*/1,
                               /*dataflow=*/false, /*flatten=*/false);

    // Erase the unrolled nest.
    nest.front().erase();
  }
};

} // namespace

std::unique_ptr<Pass> codo::createTreeifyReductionPass() {
  return std::make_unique<TreeifyReduction>();
}
