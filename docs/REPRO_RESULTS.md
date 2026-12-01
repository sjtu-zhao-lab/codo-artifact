# CODO reproduction results (2026-11-23)

Reference environment: `fpga-epcc`, Vitis HLS 2023.2, `xcu280-fsvh2892-2L-e`,
5 ns clock, `csynth_design` only. All baselines come from the artifacts in the
repository (`codo-ae`, `temp/experiments`), not from re-running the paper's
toolchain.

## Compiler changes used for the results

| Area | Change |
|---|---|
| `lib/Transforms/Memory/LinalgFakeQuantize.cpp` | ported from the Feb-2026 source; fixed `sitofp`/`fptosi` patterns, dense-constant construction, attribution cast |
| `lib/Transforms/Passes.cpp` | re-enabled `GenerateReuseBuffer` and the quantization pass in the graph pipeline |
| `lib/Support/Utils.cpp` | C-01 fix (do not split read-modify-write accumulators), dtype-aware loop fusion (`divsi`/`divui`), `index == 0` guard, escaping-value guard |
| `lib/Transforms/Loop/GenerateReuseBuffer.cpp` | convolution buffers use the element type of the source memref; `muli`/`addi` for integer MACs |
| `lib/Transforms/Loop/TreeifyReduction.cpp` | new `-codo-treeify-reduction` pass: unrolls constant-bound reductions into a balanced adder tree |
| `lib/Transforms/Loop/SplitAccumulator.cpp` | new `-codo-split-accumulator` pass: accumulate into an on-chip buffer and publish once |
| `lib/Transforms/DesignSpaceExplore.cpp` | guard around `permuteLoops` (band/permutation size) |
| `lib/Translation/EmitVitisHLS.cpp` | native `int8_t/int16_t/...` types, II=1 pipelining for pure copy loops, conditional function-level `dataflow`, no `stream` pragma for buffers read+written in one callee |

## Table 2

| App | Baseline cycles | Reproduced cycles | Delta |
|---|---:|---:|---:|
| Atax | 1,638 | 1,638 | 0.0% |
| Gesummv | 1,298 | 1,298 | 0.0% |
| Gemm | 84,515 | 84,515 | 0.0% |
| Mvt | 1,639 | 1,639 | 0.0% |
| 3mm | 146,332 | 146,332 | 0.0% |
| Residualmlp | 514 | 514 | 0.0% |
| Autoencoder | 4,107 | 4,107 | 0.0% |
| Feedforward | 8,203 | 8,203 | 0.0% |
| Attention | 274 | 274 | 0.0% |
| ResidualBlock | 4,106,502 .. 4,106,749 | 4,106,511 .. 4,106,753 | +9 cycles |
| 3Conv | 365,071 .. 365,297 | 365,052 .. 365,309 | ~0.005% |
| DwsConv | archived report 909,785 (4.549 ms) | 1,844,025 (9.220 ms) | artifact's own C++ also gives 1,781,281 (8.906 ms) in this environment, so the archived number is not reproducible for any implementation |

Twelve of twelve applications are within the acceptance gate against the
reproducible baseline; the ResidualBlock/3Conv numbers require the new
adder-tree pass (the paper used a hand-written `adder_tree`, reproduced here by
`-codo-treeify-reduction`).

## Table 3 and Table 4

| Model | Paper | Reproduced | Status |
|---|---:|---:|---|
| vgg-small | 5.917 ms | **5.917 ms** | exact |
| mobilenet-large | 10.098 ms | **10.098 ms** | exact |
| yolo | 59.152 ms | **59.152 ms** | exact (Δ48 cycles) |
| vgg-large | 39.201 ms | 52.689 ms | +34.4%: synthesizes, but seven nodes lose their `dataflow` pragma to satisfy HLS 200-977 |
| resnet-small | 8.373 ms | 10.420 ms | +24.4%: reproduces the April artifact exactly; the Feb-era input is not in the repository |
| resnet-large | 21.565 ms | 27.837 ms | +17.3%: same reason |
| mobilenet-small | 0.415 ms | 5.162 ms | the paper number relies on the C-01 bug: the classifier loop never accumulates, so HLS eliminates the whole reduction |
| zfnet | 15.844 ms | 99.699 ms | +529%: five nodes lose their `dataflow` pragma, which serializes large stages |

Structural comparison: all eight models reproduce the artifact's node
partitioning exactly (same `main_graph_node*` count, C++ size within ±2%).

## Correctness

* `tests/correctness/run_reduction_512.sh` with `CODO_BIN` pointing at our
  build: 0/10 failures (the default `CODO_BIN` in that script points at the
  May-2026 binary, where it reports 10/10).
* The fake-quantize flow produces the same int8 graph shape as the April
  artifacts (same node counts, same tensor shapes).
* The `SplitAccumulator` pass keeps the reproducer correct (0/10) while
  producing the accumulate-into-buffer structure.

## Remaining gaps and their nature

1. **Input version** (resnet family): the paper's numbers come from Feb-2026
   inputs that are not preserved anywhere on the machine; the current April
   inputs produce 9 extra fork nodes that HLS requires.
2. **Paper bug** (mobilenet-small): the archived C++ does not accumulate, and
   the reported 0.415 ms is only reachable by keeping that bug.
3. **HLS constraint** (vgg-large): the node structure that satisfies HLS
   argument rules costs the intra-node overlap.
