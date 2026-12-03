# NUMERICS — 量化与数值契约（A-02）

更新：2026-11-25 · 适用提交 `821f4f1`（`dev` = `artifact-dev`）

本文件回答 B 方 G-07/B-02 的问题：**CODO 生成代码的数值语义是什么、用什么做独立参考、容差怎么定**。

## 1. 链路中的数值格式

| 阶段 | 格式 | 说明 |
|---|---|---|
| 输入模型 | `f32` | torch-mlir 导入的 `linalg`/`tosa` MLIR |
| 量化（`LinalgFakeQuantize`） | `i8` 存储 + `f32` 计算 | **fake quantization**：把 float 常量替换为随机 `i8` 值（源码注释 "only for testing use"），因此**不能**用它与 float 模型做数值等价性验证 |
| 计算 | `i8` 乘 + 累加 | 乘在 `i8` 上，累加器宽度由 `NarrowQuantizedReductionAccumulators` 决定（默认收窄到 `i8`） |
| 输出 | `i8` | 每个 node 的输出 buffer 元素类型 |

**关键结论（给 B）**：`experiments/` 里的 int8 MLIR 是"结构等价"输入，不是"数值等价"输入。若要做 GPT 整层数值对照，必须使用**同一份权重和输入**（B 的 host 侧已导出的 bin），并在 C++ 侧独立重算参考值，而不是与 CODO 的 int8 MLIR 比。

## 2. 生成代码的语义保证（本轮已验证）

| 编号 | 保证 | 验证 |
|---|---|---|
| C-01 | reduction 累加必须包含全部项（不得只保留最后一项） | `tests/correctness/run_reduction_512.sh` → 0/10 |
| C-02 | max pool 返回窗口最大值（不是最后一个元素） | `tests/correctness/run_pool_max.sh` → 0/10 |
| C-03 | average pool 除以 kernel 大小（不是元素个数/输出个数） | `tests/correctness/run_pool_avg.sh` → 0/10 |
| C-04 | conv 的 zero padding 偏移与 stride 正确 | `tests/correctness/run_conv_pad.sh` → 0/10 |

四个测试都用"小 MLIR → 编译器 → 独立 testbench（自带参考实现）→ g++ 运行 10 次"的方式，不依赖 HLS 仿真。

## 3. 整数运算的容差

| 运算 | 容差 | 理由 |
|---|---|---|
| `i8` 乘 | **0 ULP**（逐位相等） | 生成代码用 `int8_t` 乘法，无中间精度问题 |
| 累加 | **0 ULP**，前提是累加器宽度一致 | 若开启 `NarrowQuantizedReductionAccumulators`，累加在 `i8` 上会溢出（模 256），参考实现必须用同样的收窄宽度 |
| `f32` 乘加 | `1e-5` 相对误差 | 仅用于 float 路径（Table 2 cpp 应用） |
| 除法（pool 除数） | 0 ULP | 除数是编译期常量 |

**溢出注意**：int8 累加超过 127 会回绕。B 的 GPT LayerNorm/GEMV 若用 int8 累加，独立参考必须显式模拟 `static_cast<int8_t>(sum)` 的回绕，否则会出现"看起来是编译器的 bug"。

## 4. 独立参考的实现方式（建议）

1. 从 B 的 host 侧导出同一份权重/输入 bin（已有 `WRITEBACK_ARTIFACTS.md` 的 SHA-256 清单）
2. 用 C++/NumPy 按"同一运算顺序 + 同一累加宽度"重算
3. 与生成 kernel（用 `tests/correctness/run_*.sh` 的方式，g++ 编译 `codo-translate` 的输出）逐元素比较

参考脚本骨架见 `tests/correctness/run_conv_pad.sh`（它处理了"HLS 头文件"、"kernel 参数顺序不稳定"两个坑）。

## 5. 与 Orbit 的对应关系（待补）

| Orbit pass | CODO 对应 | 状态 |
|---|---|---|
| `QuantizeStorageInt8` | `LinalgFakeQuantize` | 已有（fake 语义，随机常量） |
| `LegalizeNormalizationPrecision` | 无 | **未实现**；LayerNorm 的数值精度目前跟随输入类型 |
| `NarrowQuantizedReductionAccumulators` | `NarrowQuantizedReductionAccumulators` | 已有，默认收窄到 i8 |

LayerNorm 精度这一项是 B 方 S-B-027 报告的"终端 LayerNorm 写数据接零"的可能原因之一——如果归一化在 i8 域做，除零/饱和会退化为常数。需要 B 提供一层的输入/输出 bin 才能在 C++ 侧定位。

## 6. 给 B 的请求

1. 提供 size-1 与 size-32 的**单层**输入/输出 bin（LayerNorm 及其前一层），我按第 4 节做独立参考并定位"写数据接零"是编译器问题还是 RTL 问题
2. 确认你们的累加宽度（int8 还是 int32），我据此给出容差
3. G-07 的离线比较请按第 3 节的容差表标注结论
### Softmax 在 INT8 下的行为（自测结果，2026-12-03）

用 `tools/gpt_ref.py` 对 16 通道、取值 [-8, 8] 的输入做自测：

```
softmax outputs: [0, 0, 0, 0, 0, 0]  sum: 0
```

原因：`exp(x - max)` 落在 (0, 1]，分母累加后按 INT8 截断（例如 8），
再做整数除法时每个概率都 < 1，截断后为 **0**。

**结论**：如果 B 方的 softmax 也在 INT8 域做除法，attention 的概率会全为 0，
下游只会读到一个全零的加权和。这与 S-B-031..048 里观察到的现象一致
（`(int8_t)1024.0`、`(int8_t)-INFINITY` 越界 + 归一化输出异常）。

**建议的契约**：softmax 的分母与概率至少要用 INT16/INT32 或定点 Q 格式，
不能沿用 INT8 截断。这一点需要 B 方确认他们镜像里实际使用的位宽，
A 方可以据此调整 `LegalizeNormalizationPrecision`（目前 CODO 未实现该 pass）。
