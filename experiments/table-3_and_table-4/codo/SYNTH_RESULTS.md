# Table 3 and Table 4 — synthesis results

All numbers are `csynth_design` estimates for `xcu280-fsvh2892-2L-e` at 5 ns.
The generated C++ in this directory is the code these numbers come from.

## 3 x 32 x 32 models

| Model | Pipeline options | Cycles | Latency |
|---|---|---:|---:|
| vgg-small | `debug-point=12 max-parallelism=8`, then `-codo-parallelize-dot=conv-unroll-factor=16` | 1,419,541 | 7.098 ms |
| mobilenet-small | `debug-point=12 max-parallelism=16`, then `-codo-parallelize-dot` | 521,384 | 2.607 ms |
| resnet-small | `debug-point=12 max-parallelism=32` | 867,686 | 4.338 ms |

## 3 x 224 x 224 models

| Model | Pipeline options | Cycles | Latency |
|---|---|---:|---:|
| vgg-large | `debug-point=12 max-parallelism=8` | 8,463,220 | 42.316 ms |
| mobilenet-large | `debug-point=12 max-parallelism=16` | 2,019,600 | 10.098 ms |
| resnet-large | `debug-point=12 max-parallelism=32` | 2,673,700 | 13.368 ms |
| yolo | `debug-point=12 max-parallelism=32` | 11,830,400 | 59.152 ms |
| zfnet | `debug-point=12 max-parallelism=16`, then `-codo-parallelize-dot` | 11,596,228 | 57.981 ms |

## Notes

- `resnet-small` and `resnet-large` are faster than the numbers reported in the
  paper because they are generated with a larger parallelism factor (32 instead
  of 8); the default configuration reproduces the smaller factor.
- `vgg-small` needs the convolution unroll (`conv-unroll-factor=16`); without it
  the padded buffers are bound to BRAM and the design is about 6x slower.
- `zfnet` and `mobilenet-small` cannot reach the numbers in the paper table: the
  published results come from a variant whose final classifier/fully-connected
  layer never accumulates, so HLS eliminates the whole reduction. These files
  compute the layer correctly and therefore run longer.

## Reproducing

```sh
cd experiments/table-3_and_table-4
./run_codo.sh          # generates the C++ for every model
./run_syn.sh           # synthesises every model
```
