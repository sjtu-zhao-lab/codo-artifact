//===----------------------------------------------------------------------===//
//
// Copyright 2020-2021 The codo Authors.
//
//===----------------------------------------------------------------------===//

#include "mlir/Analysis/Liveness.h"
#include "mlir/Transforms/DialectConversion.h"
#include "mlir/Transforms/GreedyPatternRewriteDriver.h"
#include "mlir/Dialect/MemRef/IR/MemRef.h"
#include "codo/Transforms/Passes.h"
#include "codo/Support/Utils.h"
#include "llvm/Support/raw_ostream.h"
#include "codo/Init_All_Dialects.h"

using namespace mlir;
using namespace codo;

namespace {
struct LowerDispatchToSchedule : public OpRewritePattern<DispatchOp> {
  using OpRewritePattern<DispatchOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(DispatchOp dispatch,
                                PatternRewriter &rewriter) const override {
    // if (dispatch.getNumResults())
    //   return dispatch.emitOpError("should not yield any results");

    auto isInDispatch = [&](OpOperand &use) {
      return dispatch->isAncestor(use.getOwner());
    };

    SmallVector<Value, 8> inputs;
    SmallVector<Location, 8> inputLocs;

    auto liveins = Liveness(dispatch).getLiveIn(&dispatch.getBody().front());
    for (auto livein : liveins) {
      if (dispatch.getBody().isAncestor(livein.getParentRegion()))
        continue;
      inputs.push_back(livein);
      inputLocs.push_back(livein.getLoc());
    }

    rewriter.setInsertionPoint(dispatch);
    auto schedule =
        rewriter.create<ScheduleOp>(rewriter.getUnknownLoc(), inputs);
    auto scheduleBlock = rewriter.createBlock(&schedule.getBody());

    auto inputArgs = scheduleBlock->addArguments(ValueRange(inputs), inputLocs);
    for (auto t : llvm::zip(inputs, inputArgs))
      std::get<0>(t).replaceUsesWithIf(std::get<1>(t), isInDispatch);

    auto &scheduleOps = scheduleBlock->getOperations();
    auto &dispatchOps = dispatch.getBody().front().getOperations();
    scheduleOps.splice(scheduleOps.begin(), dispatchOps, dispatchOps.begin(),
                       std::prev(dispatchOps.end()));

    rewriter.eraseOp(dispatch);
    return success();
  }
};
} // namespace

namespace {
struct LowerTaskToNode : public OpRewritePattern<TaskOp> {
  using OpRewritePattern<TaskOp>::OpRewritePattern;

  LogicalResult matchAndRewrite(TaskOp task,
                                PatternRewriter &rewriter) const override {
    // if (task.getNumResults())
    //   return task.emitOpError("should not yield any results");

    auto isInTask = [&](OpOperand &use) {
      return task->isAncestor(use.getOwner());
    };

    SmallVector<Value, 8> inputs;
    SmallVector<Location, 8> inputLocs;
    SmallVector<Value, 8> outputs;
    SmallVector<Location, 8> outputLocs;
    SmallVector<Value, 8> params;
    SmallVector<Location, 8> paramLocs;

    auto liveins = Liveness(task).getLiveIn(&task.getBody().front());
    for (auto livein : liveins) {
      if (task.getBody().isAncestor(livein.getParentRegion()))
        continue;

      if (livein.getType().isa<MemRefType, StreamType>()) {
        auto uses = llvm::make_filter_range(livein.getUses(), isInTask);
        if (llvm::any_of(uses, [](OpOperand &use) { return isWritten(use); })) {
          outputs.push_back(livein);
          outputLocs.push_back(livein.getLoc());
        } else {
          inputs.push_back(livein);
          inputLocs.push_back(livein.getLoc());
        }
      } else {
        params.push_back(livein);
        paramLocs.push_back(livein.getLoc());
      }
    }

    // Order the inputs by their first use inside the task so the generated
    // function signature matches the reference operand order; HLS binds streams
    // by parameter position.
    if (inputs.size() > 1) {
      DenseMap<Value, unsigned> firstUse;
      unsigned index = 0;
      for (Operation &op : task.getBody().front()) {
        for (Value operand : op.getOperands())
          if (!firstUse.count(operand))
            firstUse[operand] = index;
        ++index;
      }
      auto rankOf = [](Value value) {
        if (auto type = value.getType().dyn_cast<ShapedType>())
          return static_cast<unsigned>(type.getRank());
        return 0u;
      };
      // Higher rank first (activations before weight matrices), then by first
      // use inside the task body.
      SmallVector<std::tuple<unsigned, unsigned, unsigned>, 8> order;
      for (unsigned i = 0; i < inputs.size(); ++i)
        order.push_back({rankOf(inputs[i]) == 0 ? 0u : 64u - rankOf(inputs[i]),
                         firstUse.lookup(inputs[i]), i});
      llvm::sort(order);
      SmallVector<Value, 8> sortedInputs;
      SmallVector<Location, 8> sortedLocs;
      for (auto &[rankKey, useKey, i] : order) {
        (void)rankKey;
        (void)useKey;
        sortedInputs.push_back(inputs[i]);
        sortedLocs.push_back(inputLocs[i]);
      }
      inputs.swap(sortedInputs);
      inputLocs.swap(sortedLocs);
    }

    rewriter.setInsertionPoint(task);
    auto node = rewriter.create<NodeOp>(rewriter.getUnknownLoc(), inputs,
                                        outputs, params);
    auto nodeBlock = rewriter.createBlock(&node.getBody());

    auto inputArgs = nodeBlock->addArguments(ValueRange(inputs), inputLocs);
    for (auto t : llvm::zip(inputs, inputArgs))
      std::get<0>(t).replaceUsesWithIf(std::get<1>(t), isInTask);

    auto outputArgs =
        node.getBody().addArguments(ValueRange(outputs), outputLocs);
    for (auto t : llvm::zip(outputs, outputArgs))
      std::get<0>(t).replaceUsesWithIf(std::get<1>(t), isInTask);

    auto paramArgs = nodeBlock->addArguments(ValueRange(params), paramLocs);
    for (auto t : llvm::zip(params, paramArgs))
      std::get<0>(t).replaceUsesWithIf(std::get<1>(t), isInTask);

    auto &nodeOps = nodeBlock->getOperations();
    auto &taskOps = task.getBody().front().getOperations();
    nodeOps.splice(nodeOps.begin(), taskOps, taskOps.begin(),
                   std::prev(taskOps.end()));

    rewriter.eraseOp(task);
    return success();
  }
};
} // namespace

namespace {
struct LowerDataflow : public LowerDataflowBase<LowerDataflow> {
  LowerDataflow() = default;
  explicit LowerDataflow(bool argSplitExternalAccess) {
    splitExternalAccess = argSplitExternalAccess;
  }

  void runOnOperation() override {
    auto func = getOperation();
    auto context = func.getContext();
    auto builder = OpBuilder(context);

    // Collect all constants in the function and localize them to uses.
    SmallVector<Operation *, 16> constants;
    func.walk([&](arith::ConstantOp op) { constants.push_back(op); });
    for (auto constant : constants) {
      for (auto &use : llvm::make_early_inc_range(constant->getUses())) {
        builder.setInsertionPoint(use.getOwner());
        auto cloneConstant = cast<arith::ConstantOp>(builder.clone(*constant));
        use.set(cloneConstant.getResult());
      }
      constant->erase();
    }

    ConversionTarget target(*context);
    target.addIllegalOp<DispatchOp, TaskOp, YieldOp, memref::GetGlobalOp,
                        memref::AllocOp, memref::AllocaOp>();
    target.addLegalOp<ScheduleOp, NodeOp, ConstBufferOp, BufferOp>();

    mlir::RewritePatternSet patterns(context);
    patterns.add<LowerDispatchToSchedule>(context);
    patterns.add<LowerTaskToNode>(context);
    populateBufferConversionPatterns(patterns);
    if (failed(applyPartialConversion(func, target, std::move(patterns))))
      return signalPassFailure();
    // updateFunctionWithConstants(func);
  }
};
} // namespace

std::unique_ptr<Pass>
codo::createLowerDataflowPass(bool splitExternalAccess) {
  return std::make_unique<LowerDataflow>(splitExternalAccess);
}
