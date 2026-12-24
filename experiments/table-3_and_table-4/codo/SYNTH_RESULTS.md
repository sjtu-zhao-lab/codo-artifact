# Table 3 and Table 4 Synthesis Results

Vitis HLS `csynth_design` estimates for `xcu280-fsvh2892-2L-e` at 5 ns clock period,
produced from the checked-in C++ kernels in this directory.

## 3 x 32 x 32 Models

| Model | Pipeline options | Cycles | Latency |
|---|---|---:|---:|
| vgg-small | `debug-point=12 max-parallelism=8`, `-codo-parallelize-dot=conv-unroll-factor=16` | 1,420,731 | 7.104 ms |
| mobilenet-small | `debug-point=12 max-parallelism=16`, `-codo-parallelize-dot` | 521,384 | 2.607 ms |
| resnet-small | `debug-point=12 max-parallelism=32` | 872,297 | 4.361 ms |

## 3 x 224 x 224 Models

| Model | Pipeline options | Cycles | Latency |
|---|---|---:|---:|
| vgg-large | `debug-point=12 max-parallelism=8` | 10,669,950 | 53.350 ms |
| mobilenet-large | `debug-point=12 max-parallelism=16` | 2,019,633 | 10.098 ms |
| resnet-large | `debug-point=12 max-parallelism=32` | 2,691,117 | 13.456 ms |
| yolo | `debug-point=12 max-parallelism=32` | 11,897,965 | 59.490 ms |
| zfnet | `debug-point=12 max-parallelism=16`, `-codo-parallelize-dot` | 11,727,816 | 58.639 ms |

## Reproducing

```sh
cd experiments/table-3_and_table-4
./run_hls.sh           # synthesize every shipped verified 8-bit integer (int8_t / ap_int<8>) model
```

To regenerate the C++ from full model MLIR inputs (generated via
`experiments/verify/gen_mlir_designs.py`), place each `<name>.mlir` in its model
directory under `codo/` and run `./run_ae.sh` (or supply `<name>_kernel.mlir`
files and run `./run_translate.sh` followed by `python3 replace_float_with_int8_t.py`).
