//===----------------------------------------------------------------------===//
//
// Copyright 2020-2021 The codo Authors.
//
//===----------------------------------------------------------------------===//

#include "mlir/Transforms/GreedyPatternRewriteDriver.h"
#include "codo/Transforms/Passes.h"

using namespace mlir;
using namespace codo;


namespace {
// 专门处理没有整数对应物的 Math 算子
template <typename MathOp>
struct MathToIdentity : public OpRewritePattern<MathOp> {
  using OpRewritePattern<MathOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(MathOp op,
                                PatternRewriter &rewriter) const override {
    // Fake Quantize: 直接用输入替换输出，绕过计算逻辑
    rewriter.replaceOp(op, op->getOperands());
    return success();
  }
};
} // namespace
namespace {
template <typename ArithOpType>
struct ArithToIdentity : public OpRewritePattern<ArithOpType> {
  using OpRewritePattern<ArithOpType>::OpRewritePattern;

  LogicalResult matchAndRewrite(ArithOpType op,
                                PatternRewriter &rewriter) const override {
    // Fake Quantize: 直接用输入替换输出，绕过计算逻辑
    rewriter.replaceOp(op, op->getOperands());
    return success();
  }
};
} // namespace

// struct MathToIdentity : public RewritePattern {
//   MathToIdentity(MLIRContext *context)
//       : RewritePattern(MatchAnyOpTypeTag(), 1, context) {}

//   LogicalResult matchAndRewrite(Operation *op,
//                                 PatternRewriter &rewriter) const override {
//     if (isa<math::ExpOp, math::LogOp, math::TanhOp>(op)) {
//       rewriter.replaceOp(op, op->getOperands());
//       return success();
//     }
//     return failure();
//   }
// };


namespace {
template <typename FloatOpType, typename IntOpType>
struct ArithFloatToInt : public OpRewritePattern<FloatOpType> {
  using OpRewritePattern<FloatOpType>::OpRewritePattern;

  LogicalResult matchAndRewrite(FloatOpType floatOp,
                                PatternRewriter &rewriter) const override {
    SmallVector<NamedAttribute> attrs;
    for (auto item : floatOp->getAttrDictionary())
      attrs.push_back(item);
    rewriter.replaceOpWithNewOp<IntOpType>(floatOp, floatOp->getResultTypes(),
                                           floatOp->getOperands(), attrs);
    return success();
  }
};
} // namespace

namespace {
/// In the fake-quantized model a float<->int conversion has no meaning any
/// more: the value is carried as an integer. Drop the conversion and keep the
/// integer payload at the quantized width.
struct SIToFPToInt : public OpRewritePattern<arith::SIToFPOp> {
  using OpRewritePattern<arith::SIToFPOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(arith::SIToFPOp op,
                                PatternRewriter &rewriter) const override {
    auto resType = op.getType().dyn_cast<IntegerType>();
    auto inType = op.getOperand().getType().dyn_cast<IntegerType>();
    if (!resType || !inType)
      return failure();
    if (inType == resType) {
      rewriter.replaceOp(op, op.getOperand());
      return success();
    }
    if (inType.getWidth() > resType.getWidth())
      rewriter.replaceOpWithNewOp<arith::TruncIOp>(op, resType, op.getOperand());
    else
      rewriter.replaceOpWithNewOp<arith::ExtSIOp>(op, resType, op.getOperand());
    return success();
  }
};

struct FPToSIToInt : public OpRewritePattern<arith::FPToSIOp> {
  using OpRewritePattern<arith::FPToSIOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(arith::FPToSIOp op,
                                PatternRewriter &rewriter) const override {
    auto resType = op.getType().dyn_cast<IntegerType>();
    auto inType = op.getOperand().getType().dyn_cast<IntegerType>();
    if (!resType || !inType)
      return failure();
    if (inType == resType) {
      rewriter.replaceOp(op, op.getOperand());
      return success();
    }
    if (inType.getWidth() > resType.getWidth())
      rewriter.replaceOpWithNewOp<arith::TruncIOp>(op, resType, op.getOperand());
    else
      rewriter.replaceOpWithNewOp<arith::ExtSIOp>(op, resType, op.getOperand());
    return success();
  }
};
} // namespace

namespace {
struct CmpFloatToInt : public OpRewritePattern<arith::CmpFOp> {
  using OpRewritePattern<arith::CmpFOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(arith::CmpFOp cmpFloat,
                                PatternRewriter &rewriter) const override {
    arith::CmpIPredicate predicate;
    switch (cmpFloat.getPredicate()) {
    case arith::CmpFPredicate::OEQ:
    case arith::CmpFPredicate::UEQ:
      predicate = arith::CmpIPredicate::eq;
      break;

    case arith::CmpFPredicate::ONE:
    case arith::CmpFPredicate::UNE:
      predicate = arith::CmpIPredicate::ne;
      break;

    case arith::CmpFPredicate::OGT:
    case arith::CmpFPredicate::UGT:
      predicate = arith::CmpIPredicate::sgt;
      break;

    case arith::CmpFPredicate::OGE:
    case arith::CmpFPredicate::UGE:
      predicate = arith::CmpIPredicate::sge;
      break;

    case arith::CmpFPredicate::OLT:
    case arith::CmpFPredicate::ULT:
      predicate = arith::CmpIPredicate::slt;
      break;

    case arith::CmpFPredicate::OLE:
    case arith::CmpFPredicate::ULE:
      predicate = arith::CmpIPredicate::sle;
      break;

    default:
      return failure();
    }

    rewriter.replaceOpWithNewOp<arith::CmpIOp>(
        cmpFloat, predicate, cmpFloat.getLhs(), cmpFloat.getRhs());
    return success();
  }
};
} // namespace

namespace {
/// This pass is only for testing use!!! To really support quantized model,
/// first we need to have front-ends, such as Torch-MLIR, to support the model
/// quantization, which has not came true unfortunately.
struct LinalgFakeQuantize : public LinalgFakeQuantizeBase<LinalgFakeQuantize> {
  /// Get the quantized type from float scalar or tensor type.
  Type getQuantizeType(Type type) {
    auto integerType = IntegerType::get(type.getContext(), quanBits.getValue());
    if (type.isa<FloatType>())
      return integerType;
    if (type.isa<IntegerType, IndexType>())
      return type;

    if (auto tensorType = type.dyn_cast<RankedTensorType>()) {
      if (tensorType.getElementType().isa<FloatType>())
        return RankedTensorType::get(tensorType.getShape(), integerType);
      if (tensorType.getElementType().isa<IntegerType, IndexType>())
        return type;
    }
    return Type();
  }

  template <typename ValueType>
 DenseIntElementsAttr generateRandomValues(Type quanType, unsigned size) {
  auto shapedType = quanType.cast<ShapedType>();
  unsigned maxValue = 1u << quanBits.getValue();

  SmallVector<ValueType, 64> values;
  for (unsigned i = 0; i < size; ++i)
    values.push_back(static_cast<ValueType>(std::rand() % maxValue));

  ArrayRef<char> raw(reinterpret_cast<const char *>(values.data()),
                     values.size() * sizeof(ValueType));
  return DenseIntElementsAttr::getFromRawBuffer(shapedType, raw)
      .cast<DenseIntElementsAttr>();
}

  void runOnOperation() override {
    auto module = getOperation();
    auto context = module.getContext();
    auto builder = OpBuilder(context);
    std::srand(time(0));

    auto result = module.walk([&](Block *block) {
      // Convert the type of block arguments.
      for (auto arg : block->getArguments()) {
        if (auto quantType = getQuantizeType(arg.getType()))
          arg.setType(quantType);
        else
          return WalkResult::interrupt();
      }

      // Convert the type of each result of each operation.
      for (auto &op : block->getOperations()) {
        for (auto result : op.getResults()) {
          if (auto quantType = getQuantizeType(result.getType()))
            result.setType(quantType);
          else
            return WalkResult::interrupt();
        }

        // Convert the type of constant values.
        if (auto constant = dyn_cast<arith::ConstantOp>(op)) {
          auto quanType = getQuantizeType(constant.getValue().getType());
          assert(quanType == constant.getType() && "invalid quantization type");
          if (quanType == constant.getValue().getType())
            continue;

          // Convert tensor typed constant values. At this point, we have known
          // that the tensor has floating-point elements.
          if (constant.getValue().getType().isa<RankedTensorType>()) {
            auto denseAttr = constant.getValue().cast<DenseElementsAttr>();
            DenseIntElementsAttr attr;

            switch (quanBits.getValue()) {
            case 8:
              attr = generateRandomValues<int8_t>(quanType, denseAttr.size());
              break;
            case 16:
              attr = generateRandomValues<int16_t>(quanType, denseAttr.size());
              break;
            case 32:
              attr = generateRandomValues<int32_t>(quanType, denseAttr.size());
              break;
            case 64:
              attr = generateRandomValues<int64_t>(quanType, denseAttr.size());
              break;
            default:
              return WalkResult::interrupt();
              break;
            }
            constant.setValueAttr(attr);
          } else {
            std::srand(time(0));
            unsigned maxValue = std::pow(2, quanBits.getValue());
            auto attr = IntegerAttr::get(quanType, std::rand() % maxValue);
            constant.setValueAttr(attr);
          }
        }
      }
      return WalkResult::advance();
    });

    if (result.wasInterrupted()) {
      emitError(module.getLoc(), "failed to quantize the module");
      return signalPassFailure();
    }

    // As we have updated the type of all values in the function, we can safely
    // convert the function type as well.
    module.walk([&](func::FuncOp func) {
      func.setType(builder.getFunctionType(
          func.front().getArgumentTypes(),
          func.back().getTerminator()->getOperandTypes()));
    });

    // Convert arithmetic ops.
    mlir::RewritePatternSet patterns(context);
    patterns.add<CmpFloatToInt>(context);
    patterns.add<SIToFPToInt>(context);
    patterns.add<FPToSIToInt>(context);
    patterns.add<ArithFloatToInt<arith::AddFOp, arith::AddIOp>>(context);
    patterns.add<ArithFloatToInt<arith::DivFOp, arith::DivUIOp>>(context);
    patterns.add<ArithFloatToInt<arith::ExtFOp, arith::ExtUIOp>>(context);
    patterns.add<ArithFloatToInt<arith::MaximumFOp, arith::MaxUIOp>>(context);
    patterns.add<ArithFloatToInt<arith::MinimumFOp, arith::MinUIOp>>(context);
    patterns.add<ArithFloatToInt<arith::MulFOp, arith::MulIOp>>(context);
    patterns.add<ArithFloatToInt<arith::RemFOp, arith::RemUIOp>>(context);
    patterns.add<ArithFloatToInt<arith::SubFOp, arith::SubIOp>>(context);
    patterns.add<ArithFloatToInt<arith::TruncFOp, arith::TruncIOp>>(context);
    patterns.add<ArithFloatToInt<math::AbsFOp, math::AbsIOp>>(context);
    // patterns.add<MathToIdentity>(context);
    patterns.add<MathToIdentity<math::ExpOp>>(context);    // 处理之前的 exp
    patterns.add<MathToIdentity<math::RsqrtOp>>(context);  // 处理现在的 rsqrt
    patterns.add<MathToIdentity<math::TanhOp>>(context);   // GPT2 常用
    patterns.add<MathToIdentity<math::LogOp>>(context);    // 备用
    patterns.add<MathToIdentity<math::SqrtOp>>(context);   // 备用
    patterns.add<MathToIdentity<math::PowFOp>>(context); // 备用
    patterns.add<MathToIdentity<math::ErfOp>>(context);    // 备用
    patterns.add<ArithToIdentity<arith::NegFOp>>(context);    // 备用
    (void)applyPatternsAndFoldGreedily(module, std::move(patterns));
  }
};
} // namespace

std::unique_ptr<Pass> codo::createLinalgFakeQuantizePass() {
  return std::make_unique<LinalgFakeQuantize>();
}