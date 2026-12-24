# Samples

```
samples/
|-- config.json                  # Target device description for DSE
|-- table2/                      # Table 2 kernel MLIR inputs
|   `-- atax.mlir  gesummv.mlir  gemm.mlir  mvt.mlir  3mm.mlir
`-- correctness/                 # Kernel correctness tests
    |-- reduction_512.mlir       (_tb.cpp, run_reduction_512.sh)
    |-- pool_max_2x2.mlir        (_tb.cpp, run_pool_max.sh)
    |-- pool_avg_2x2.mlir        (_tb.cpp, run_pool_avg.sh)
    `-- conv_pad_stride.mlir     (_tb.cpp, run_conv_pad.sh)
```

## 1. Table 2 Kernels

Compile with `codo-opt` and `codo-translate`:

```sh
cd samples/table2
cp ../config.json .
codo-opt -codo-cpp-opt="top-func=main_graph debug-point=7 max-loop-parallelism=10" \
    atax.mlir -o atax_out.mlir
codo-translate -emit-vitis-hls atax_out.mlir -o atax.cpp
```

Synthesize with Vitis HLS (`xcu280-fsvh2892-2L-e`, 5 ns clock, `csynth_design`):

```sh
cp ../../experiments/table-2/codo/Atax/run.tcl .
vitis_hls -f run.tcl
```

| Sample | `codo-cpp-opt` options | Latency (cycles) |
|---|---|---:|
| `atax` | `debug-point=7 max-loop-parallelism=10` | 1,687 |
| `gesummv` | `debug-point=7 max-loop-parallelism=10` | 1,298 |
| `gemm` | `debug-point=7 max-loop-parallelism=8 downscale-degree=1` | 84,526 |
| `mvt` | `debug-point=7 max-loop-parallelism=10` | 1,639 |
| `3mm` | `debug-point=7 max-loop-parallelism=6 downscale-degree=1` | 159,667 |

Generate larger models (e.g., `ResMLP`) under `experiments/verify`:

```sh
cd experiments/verify
python gen_mlir_designs.py --benchmark mlps --model ResMLP \
    --model-folder pymodels --output-path ./designs
```

## 2. Correctness Tests

```sh
cd samples/correctness
CODO_BIN=/path/to/build/bin bash run_reduction_512.sh
CODO_BIN=/path/to/build/bin bash run_pool_max.sh
CODO_BIN=/path/to/build/bin bash run_pool_avg.sh
CODO_BIN=/path/to/build/bin bash run_conv_pad.sh
```

| Sample | Property |
|---|---|
| `reduction_512` | 512-term reduction accumulation |
| `pool_max_2x2` | 2x2 stride-2 max pooling |
| `pool_avg_2x2` | 2x2 stride-2 average pooling |
| `conv_pad_stride` | 3x3 convolution with zero padding 1 and stride 2 |
