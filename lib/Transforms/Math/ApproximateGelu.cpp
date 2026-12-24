//===- ApproximateGelu.cpp - replace erf-based GELU with a linear form -----===//
//
// Piecewise-linear GELU approximation pass so that GPT FFN blocks
// can be synthesised: Vitis HLS cannot implement erf, and a piecewise-linear
// GELU also removes hundreds of parallel floating-point multipliers.
//
// The pattern recognised is the standard GELU
//
//   y = x * (0.5 + 0.5 * erf(x / sqrt(2)))
//
// and it is replaced by piecewise-linear segments with breakpoints at -3, -1, 0, 1 and 3.
//
//===----------------------------------------------------------------------===//

#include "mlir/Dialect/Arith/IR/Arith.h"
#include "mlir/Dialect/Math/IR/Math.h"
#include "mlir/IR/Builders.h"
#include "mlir/IR/BuiltinOps.h"
#include "mlir/Pass/Pass.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace codo;

namespace {

struct ApproximateGelu : public ApproximateGeluBase<ApproximateGelu> {
  void runOnOperation() override {
    ModuleOp module = getOperation();
    SmallVector<math::ErfOp> erfs;
    module.walk([&](math::ErfOp op) { erfs.push_back(op); });

    for (math::ErfOp erf : erfs) {
      if (!erf.getOperand().getType().isF32())
        continue;
      auto div = erf.getOperand().getDefiningOp<arith::DivFOp>();
      if (!div)
        continue;
      Value input = div.getLhs();

      // The erf result must feed an add, the add a scale multiply and that a
      // multiply with the original input: that is the GELU shape.
      arith::AddFOp erfAdd;
      for (Operation *user : erf.getResult().getUsers())
        if (auto add = dyn_cast<arith::AddFOp>(user)) {
          erfAdd = add;
          break;
        }
      if (!erfAdd)
        continue;
      arith::MulFOp scale;
      for (Operation *user : erfAdd.getResult().getUsers())
        if (auto mul = dyn_cast<arith::MulFOp>(user)) {
          scale = mul;
          break;
        }
      if (!scale)
        continue;
      arith::MulFOp gelu;
      for (Operation *user : scale.getResult().getUsers())
        if (auto mul = dyn_cast<arith::MulFOp>(user))
          if (mul.getLhs() == input || mul.getRhs() == input) {
            gelu = mul;
            break;
          }
      if (!gelu)
        continue;

      OpBuilder builder(gelu);
      Location loc = gelu.getLoc();
      auto constant = [&](float value) {
        return builder
            .create<arith::ConstantOp>(loc, builder.getF32Type(),
                                       builder.getF32FloatAttr(value))
            .getResult();
      };
      auto mulC = [&](Value value, float factor) {
        return builder.create<arith::MulFOp>(loc, value, constant(factor))
            .getResult();
      };
      auto addC = [&](Value value, float bias) {
        return builder.create<arith::AddFOp>(loc, value, constant(bias))
            .getResult();
      };
      auto less = [&](Value value, float bound) {
        return builder
            .create<arith::CmpFOp>(loc, arith::CmpFPredicate::OLT, value,
                                   constant(bound))
            .getResult();
      };

      Value x = input;
      Value result = x;
      // Allo's four piecewise-linear segments.
      Value oneToThree = addC(mulC(addC(x, -1.0f), 1.0773f), 0.8413f);
      Value zeroToOne = mulC(x, 0.8413f);
      Value negOneToZero = mulC(x, 0.1587f);
      Value negThreeToNegOne = addC(mulC(addC(x, 3.0f), -0.0773f), -0.004f);

      result = builder
                   .create<arith::SelectOp>(loc, less(x, 3.0f), oneToThree,
                                            result)
                   .getResult();
      result = builder
                   .create<arith::SelectOp>(loc, less(x, 1.0f), zeroToOne,
                                            result)
                   .getResult();
      result = builder
                   .create<arith::SelectOp>(loc, less(x, 0.0f), negOneToZero,
                                            result)
                   .getResult();
      result = builder
                   .create<arith::SelectOp>(loc, less(x, -1.0f),
                                            negThreeToNegOne, result)
                   .getResult();
      result = builder
                   .create<arith::SelectOp>(loc, less(x, -3.0f),
                                            constant(0.0f), result)
                   .getResult();

      gelu.replaceAllUsesWith(result);
      gelu.erase();
      // Remove the now dead erf chain; the emitter would otherwise still print
      // an erf call that HLS cannot synthesise.
      if (scale.getResult().use_empty())
        scale.erase();
      if (erfAdd.getResult().use_empty())
        erfAdd.erase();
      if (erf.getResult().use_empty())
        erf.erase();
      if (div.getResult().use_empty())
        div.erase();
    }
  }
};

} // namespace

std::unique_ptr<Pass> codo::createApproximateGeluPass() {
  return std::make_unique<ApproximateGelu>();
}
