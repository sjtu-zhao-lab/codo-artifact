# Correctness regression tests

Four minimal reproducers for issues found in the generated HLS code. Each one
compiles a small MLIR program, runs the compiler, and checks the generated
kernel against an independent reference implementation compiled with `g++`.

| Test | What it checks | File |
|---|---|---|
| reduction | a reduction accumulates **all** terms (not only the last one) | `reduction_512.mlir` |
| max pool | max pooling returns the window **maximum**, not the last element | `pool_max_2x2.mlir` |
| average pool | the divisor is the kernel size | `pool_avg_2x2.mlir` |
| convolution | zero padding offset and stride are correct | `conv_pad_stride.mlir` |

## Requirements

- a built `codo-opt` and `codo-translate`
- `g++`
- Vitis HLS headers (only for the C++ types the emitted kernel uses); set
  `XILINX_HLS` if Vitis is not installed in the default location

## Running

```bash
# reduction
CODO_BIN=/path/to/build/bin bash run_reduction_512.sh

# pools
bash run_pool_max.sh
bash run_pool_avg.sh

# convolution with padding and stride
bash run_conv_pad.sh
```

Each script prints `failures: N/10` after running the test ten times. A correct
compiler reports `0/10`.

## How a test works

```
<name>.mlir        input program (linalg)
   |  codo-opt -codo-graph-opt=...
<name>.opt.mlir    optimized IR (kept in a temporary directory)
   |  codo-translate -emit-vitis-hls
<name>.cpp         generated kernel
   |  g++ with <name>_tb.cpp, which contains an independent reference
result             failures: 0/10
```

The testbenches compute the expected values independently of the compiler, so a
failure means the generated kernel disagrees with the reference arithmetic.

## Notes

- `run_reduction_512.sh` uses `CODO_BIN` to locate the compiler binaries; without
  it the script falls back to a development path.
- The generated kernel's parameter order can differ between runs; the
  convolution test resolves it from the generated signature.
- The emitted top-level wrapper is stripped before compiling, because it is an
  HLS entry point rather than plain C++.
