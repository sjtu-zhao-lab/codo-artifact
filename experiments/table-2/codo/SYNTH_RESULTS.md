# Table 2 Synthesis Results

Vitis HLS `csynth_design` estimates for `xcu280-fsvh2892-2L-e` with
`create_clock -period 5`, produced from the C++ kernels in this directory.

| Application | Pipeline options | Cycles | Latency |
|---|---|---:|---:|
| Atax | `debug-point=7 max-loop-parallelism=10` | 1,687 | 8.44 us |
| Gesummv | `debug-point=7 max-loop-parallelism=10` | 1,298 | 6.49 us |
| Gemm | `debug-point=7 max-loop-parallelism=8 downscale-degree=1` | 84,526 | 422.6 us |
| Mvt | `debug-point=7 max-loop-parallelism=10` | 1,639 | 8.20 us |
| 3mm | `debug-point=7 max-loop-parallelism=6 downscale-degree=1` | 159,667 | 798.3 us |
| Residualmlp | `debug-point=7 max-loop-parallelism=2 balance-degree=1` | 65,673 | 328.4 us |
| Autoencoder | `debug-point=7 max-loop-parallelism=2 balance-degree=2` | 524,485 | 2.622 ms |
| Feedforward | `debug-point=7 max-loop-parallelism=4` | 262,211 | 1.311 ms |
| Attention | `debug-point=7 max-loop-parallelism=2 balance-degree=1` | 131,227 | 656.1 us |

## Reproducing

```sh
cd experiments/table-2
./run_codo.sh          # codo-opt + codo-translate for all benchmarks
./run_syn.sh           # vitis_hls synthesis for all benchmarks
```

By default, `run_codo.sh` looks for `codo-opt` and `codo-translate` in
`$ROOT_DIR/build/bin` (override with `BIN_DIR` or `CODO_BIN`).
