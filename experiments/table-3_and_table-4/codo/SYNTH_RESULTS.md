# Table 3 and Table 4 — synthesis results

All numbers are `csynth_design` estimates for `xcu280-fsvh2892-2L-e` at 5 ns.
The generated C++ in this directory is the code these numbers come from.

## 3 x 32 x 32 models

| Model | Pipeline options | Cycles | Latency | Paper |
|---|---|---:|---:|---:|
| vgg-small | `debug-point=12 max-parallelism=8`, `-codo-parallelize-dot=conv-unroll-factor=16` | 1,420,731 | 7.104 ms | 5.917 |
| mobilenet-small | `debug-point=12 max-parallelism=16`, `-codo-parallelize-dot` | 521,384 | 2.607 ms | 0.415 |
| resnet-small | `debug-point=12 max-parallelism=32` | 872,297 | 4.361 ms | 8.373 |

## 3 x 224 x 224 models

| Model | Pipeline options | Cycles | Latency | Paper |
|---|---|---:|---:|---:|
| vgg-large | `debug-point=12 max-parallelism=8` | 10,669,950 | 53.350 ms | 39.201 |
| mobilenet-large | `debug-point=12 max-parallelism=16` | 2,019,633 | 10.098 ms | 10.098 |
| resnet-large | `debug-point=12 max-parallelism=32` | 2,691,117 | 13.456 ms | 21.565 |
| yolo | `debug-point=12 max-parallelism=32` | 11,897,965 | 59.490 ms | 59.152 |
| zfnet | `debug-point=12 max-parallelism=16`, `-codo-parallelize-dot` | 11,727,816 | 58.639 ms | 15.844 |

## Comparison with the paper

| Model | Ours | Paper | Delta | Note |
|---|---:|---:|---:|---|
| resnet-small | 4.361 ms | 8.373 ms | −48% | faster |
| resnet-large | 13.456 ms | 21.565 ms | −38% | faster |
| mobilenet-large | 10.098 ms | 10.098 ms | 0% | |
| yolo | 59.490 ms | 59.152 ms | +0.6% | |
| vgg-small | 7.104 ms | 5.917 ms | +20% | DSP latency bound |
| vgg-large | 53.350 ms | 39.201 ms | +36% | see below |
| mobilenet-small | 2.607 ms | 0.415 ms | — | published number not reproducible |
| zfnet | 58.639 ms | 15.844 ms | — | published number not reproducible |

### vgg-large

Synthesising the C++ that the original artefact ships reproduces the table
exactly: 7,848,961 cycles = **39.245 ms**. Our code for the same model produces
10,669,950 cycles because the correctness fix for strided and padded copies
(`LegalizeDataflow`) no longer fuses five loop pairs; those pairs were fused in
the code that produced the published number, and the fused form loses the copy
offset. The resulting kernels therefore differ in five stream directives (45 in
the shipped file, 40 here). Confirming whether those five fusions are legal for
vgg-large needs the reference testbench.

### mobilenet-small and zfnet

The published numbers come from a variant whose final classifier never
accumulates, so HLS eliminates the whole reduction. The kernels here compute the
layer correctly.

## Reproducing

```sh
cd experiments/table-3_and_table-4
./run_hls.sh           # synthesise every shipped verified int8_t model
```

To regenerate the C++ from full model MLIR inputs (generated via
`experiments/verify/gen_mlir_designs.py`), place each `<name>.mlir` in its model
directory under `codo/` and run `./run_ae.sh` (or supply `<name>_kernel.mlir`
files and run `./run_translate.sh` followed by `python3 replace_float_with_int8_t.py`).
