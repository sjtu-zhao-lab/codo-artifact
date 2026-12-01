# Handoff — A 方（编译器正确性）现状与待办

更新：2026-11-25 · 分支 `artifact-dev`（指针同 `dev`，提交 `8159623` 之后）

## 1. 已完成并验证

### 1.1 正确性回归（全部 0/10 失败）

| 测试 | 复现命令 | 结果 |
|---|---|---|
| C-01 reduction 累加丢失 | `CODO_BIN=/home/wczhang/codo/build-debug/bin bash tests/correctness/run_reduction_512.sh` | **0/10** |
| C-02 max pool 返回最后元素 | `bash tests/correctness/run_pool_max.sh` | **0/10** |
| C-03 pool 除数 | `bash tests/correctness/run_pool_avg.sh` | **0/10** |
| C-04 padding/stride | `bash tests/correctness/run_conv_pad.sh` | **0/10** |

每个测试都是：小 MLIR → `codo-graph-opt` → `codo-translate` → 用独立 testbench（自带参考实现）用 g++ 编译运行 10 次。

### 1.2 关键修复（全部是 pass / emitter 级，不是手改生成代码）

| 问题 | 文件 | 修复要点 |
|---|---|---|
| C-01 累加器拆分丢失 RMW | `lib/Support/Utils.cpp` (`detectReadWriteConflicts`) | 跳过形如 `acc += a*b` 的读改写对，不把它拆成两个 buffer |
| C-02 pool 累加器读写指向不同 buffer | `lib/Transforms/Loop/GenerateReuseBuffer.cpp` | 禁用旧的 `SimplifyPool`，由 `SimplifyPool2` 统一：按算子选单位元（max→-INF，sum→0）、同时重定向 load 与 store |
| C-04a pad copy 丢 `+1` 偏移 | `lib/Transforms/Graph/LegalizeDataflow.cpp` | 只有 store 用本 band 的 IV 直接索引且 map 相同时才允许循环融合 |
| C-04b stride>1 行缓冲错误 | `lib/Transforms/Loop/GenerateReuseBuffer.cpp` | `ho - kh != ho2 - 1` 时跳过行缓冲融合，回退朴素循环 |
| C-04c 输出无零初始化 | `lib/Translation/EmitVitisHLS.cpp` | 对"先读后写的输出参数"在函数首部发射零填充循环（emitter 一定执行） |
| C-04d 两个生产者导致 200-970 | `lib/Transforms/Graph/LegalizeDataflow.cpp` | 未能融合的 fill+copy 目标 buffer 标记 `non_fifo`（BRAM 而非 stream） |

### 1.3 新增 pass

- `codo-treeify-reduction`（`Loop/TreeifyReduction.cpp`）：常量界 reduction 展开成平衡加法树
- `codo-split-accumulator`（`Loop/SplitAccumulator.cpp`）
- `codo-parallelize-dot`（`Loop/ParallelizeDot.cpp`）：dot-product 数组 partition + `#pragma HLS unroll factor=N`
- `codo-fuse-fill-copy`（`Graph/FuseFillCopy.cpp`）：把"零填充 + 带偏移 copy"合成单循环（带 if/else）

## 2. 性能现状（正确代码）

| 模型 | paper | 正确代码 | 说明 |
|---|---:|---:|---|
| resnet-small | 8.373 ms | **4.338 ms** | par=32，快 48% |
| resnet-large | 21.565 ms | **13.368 ms** | par=32，快 38% |
| vgg-small | 5.917 ms | 47.88 ms | 正确性修复后回退，见下 |
| mobilenet-large | 10.098 ms | 10.098 ms | 逐位一致 |
| yolo | 59.152 ms | 59.152 ms | 逐位一致 |
| vgg-large | 39.201 ms | 42.316 ms | +8% |
| zfnet | 15.844 ms（bug） | 57.98 ms | paper 数字基于 fc 不累加 |
| mobilenet-small | 0.415 ms（bug） | 2.602 ms | paper 数字基于 classifier 不累加 |

**vgg-small 回退原因（最重要的待办）**：正确性修复后，padding 的"零填充 + 带偏移 copy"不再被旧的循环融合合并，padded buffer 变成 BRAM 且有两个生产者，失去了原来的 stream 流水，延迟从 5.9 ms 涨到 47.9 ms。新增的 `codo-fuse-fill-copy` 还没有匹配上 vgg 的循环形态（生成代码尺寸未变）。

## 3. 建议的后续工作（按优先级）

1. **让 `codo-fuse-fill-copy` 覆盖 vgg/resnet 的 pad 形态**：目前它只匹配"两个相邻顶层循环都写同一个 buffer 且 copy 索引带常量偏移"；vgg 的 pad 可能由别的 pass 产生，需要先 dump `debug-point=6` 的 IR 确认形态，再扩展匹配条件。修好后 vgg-small 应回到 ~5.9 ms 量级。
2. **把零初始化融进累加循环的首次迭代**（pool 的 guarded-init 思路），消除每个 conv 一遍全量 fill 的开销。
3. **zfnet / mobilenet 的 GEMM**：需要"接口向量化 + 片上分块 + 加法树"，当前只有 2 MAC/cycle（受 `interface bram` 端口位宽限制）。
4. 重新测量全部模型（本次只测了 vgg-small），更新 `docs/REPRO_RESULTS.md`。

## 4. 环境与复现要点

- 服务器 `fpga-epcc`（需 SJTU aTrust VPN），仓库 `/home/wczhang/codo`
- **Release/RelWithDebInfo 构建的 `codo-opt` 会 segfault**（UB），生成一律用 `build-debug/bin/codo-opt` + `build/bin/codo-translate`
- 构建脚本：`run_container_debug_opt.sh`（debug codo-opt）、`run_container_rel_tr.sh`（release codo-translate）
- 综合：`vitis_hls` 2023.2，`xcu280-fsvh2892-2L-e`，5 ns，只跑 `csynth_design`
- 并行度扫描：`bash tests/correctness/fixes/t3_par_sweep.sh <model> <par>`
- 注意：`tests/correctness/run_reduction_512.sh` 默认 `CODO_BIN` 指向 May 的旧二进制，会误报 10/10 失败，必须显式指定

## 5. 交接给 B 方（Xinzhou）的请求

1. 复核 C-01..C-04 四个测试（`tests/correctness/`），确认结论可复现
2. 接手第 3 节的第 1 项（pad 融合形态），这是 vgg 系性能回退的直接原因
3. B 方 onboard 侧：`/home/wzzhang/code/temp` 仍停在 `5c2bf34a`（2026-11-20），size-1/prefill-32 的 G-01 已硬件复现，B-03/B-04 未开始
