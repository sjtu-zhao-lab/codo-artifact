#!/usr/bin/env bash
# C-01 regression: compile the generated size-1 reduction kernel body with the
# independent testbench and compare against a direct dot product.
set -uo pipefail
ROOT=$(cd "$(dirname "$0")/../.." && pwd)
BIN=${CODO_BIN:-/home/xzzhang/code/temp/build/bin}
WORK=${WORK:-/tmp/codo-tests-reduction}
HLS_INC=${XILINX_HLS:-/home/tools/Vitis_2023.2/Vitis_HLS/2023.2}/include

mkdir -p "$WORK"
cd "$ROOT/tests/correctness" || exit 2

"$BIN/codo-opt" reduction_512.mlir \
  '-codo-graph-opt=top-func=main debug-point=10' \
  -o "$WORK/reduction_512.opt.mlir" || { echo "codo-opt failed"; exit 2; }
"$BIN/codo-translate" -emit-vitis-hls "$WORK/reduction_512.opt.mlir" \
  -o "$WORK/reduction_512.cpp" || { echo "codo-translate failed"; exit 2; }

# Keep only the generated kernel body; the emitted top wrapper does not compile
# as plain C++ (it is an HLS entry point).
awk '/^\/\/\/ This is top function\./{exit} {print}' "$WORK/reduction_512.cpp" \
  > "$WORK/reduction_512_kernel.cpp"

cp reduction_512_tb.cpp "$WORK/"
g++ -O2 -std=c++14 -I"$HLS_INC" -I"$WORK" \
  "$WORK/reduction_512_tb.cpp" -o "$WORK/test_reduction" || { echo "g++ failed"; exit 2; }

"$WORK/test_reduction"
RC=$?
echo "TEST_RC=$RC (0=pass, 1=C-01 reproduced)"
exit $RC
