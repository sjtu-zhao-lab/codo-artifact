# Samples

Small, self-contained programs that reproduce the compiler behaviour reported in
the paper. Every sample is compiled with the same two commands, and the HLS
synthesis estimate can be checked against the expected cycle count below.

```
samples/
├── config.json                  # target device description used by the DSE
├── table2/                      # the small Table 2 kernels
│   ├── atax.mlir  gesummv.mlir  gemm.mlir  mvt.mlir  3mm.mlir
└── correctness/                 # regression reproducers for known defects
    ├── reduction_512.mlir       (-tb.cpp, run_reduction_512.sh)
    ├── pool_max_2x2.mlir        (-tb.cpp, run_pool_max.sh)
    ├── pool_avg_2x2.mlir        (-tb.cpp, run_pool_avg.sh)
    └── conv_pad_stride.mlir     (-tb.cpp, run_conv_pad.sh)
```

## 1. Compile and synthesize a Table 2 kernel

The Table 2 kernels use the kernel-level pipeline (`codo-cpp-opt`). Replace
`<app>` with `atax`, `gemm`, `mvt`, `gesummv` or `3mm`.

```sh
cd samples/table2
codo-opt -codo-cpp-opt="top-func=main_graph debug-point=7 max-loop-parallelism=10" \
    atax.mlir -o atax_out.mlir
codo-translate -emit-vitis-hls atax_out.mlir -o atax.cpp
```

Then synthesize with Vitis HLS (the repository's `experiments/table-2` directory
contains a `run.tcl` per application that only differs in the file name):

```sh
vitis_hls -f run.tcl        # set_top main_graph, xcu280, 5 ns, csynth_design
```

The per-application options and the expected cycle counts are

| sample | `codo-cpp-opt` options | expected cycles |
|---|---|---:|
| `atax` | `debug-point=7 max-loop-parallelism=10` | 1,646 |
| `gesummv` | `debug-point=7 max-loop-parallelism=10` | 1,298 |
| `gemm` | `debug-point=7 max-loop-parallelism=8 downscale-degree=1` | 84,515 |
| `mvt` | `debug-point=7 max-loop-parallelism=10` | 1,638 |
| `3mm` | `debug-point=7 max-loop-parallelism=6 downscale-degree=1` | 146,332 |

The larger Table 2 models (`residualmlp`, `autoencoder`, `feedforward`,
`attention`) are multi-megabyte inputs; generate them with

```sh
cd experiments/verify
python gen_mlir_designs.py --benchmark mlps --model ResidualMLP \
    --model-folder pymodels --output-path ./designs
```

and compile them with the same pipeline and `debug-point=7`.

## 2. Run the correctness samples

Each correctness sample compiles a small program, runs it through the compiler
and compares the generated kernel against an independent reference written in
the accompanying testbench.

```sh
cd samples/correctness
CODO_BIN=/path/to/build/bin bash run_reduction_512.sh
bash run_pool_max.sh
bash run_pool_avg.sh
bash run_conv_pad.sh
```

Each script prints `failures: N/10`; a correct compiler prints `failures: 0/10`.

| sample | property under test |
|---|---|
| `reduction_512` | a 512-term reduction accumulates every term |
| `pool_max_2x2` | max pooling returns the window maximum |
| `pool_avg_2x2` | average pooling divides by the kernel size |
| `conv_pad_stride` | zero padding offset and stride are correct |

## 3. Notes

- `config.json` is the target description the design-space explorer reads; keep
  it in the current working directory when running `codo-opt`.
- All samples target `xcu280-fsvh2892-2L-e` with `create_clock -period 5`.
- The cycle counts above are `csynth_design` estimates, not board measurements.
