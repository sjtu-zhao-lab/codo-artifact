#!/usr/bin/env bash
# C-01 regression: compile the generated size-1 reduction kernel body with the
# independent testbench and compare against a direct dot product.
set -uo pipefail
SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT="${CODO_ROOT:-$(cd "$SCRIPT_DIR/../.." && pwd)}"
CODO_BIN_INPUT="${CODO_BIN:-$ROOT/build/bin/codo-opt}"
if [ -d "$CODO_BIN_INPUT" ]; then
  OPT="$CODO_BIN_INPUT/codo-opt"
  TR_DEFAULT="$CODO_BIN_INPUT/codo-translate"
else
  OPT="$CODO_BIN_INPUT"
  TR_DEFAULT="$(dirname "$OPT")/codo-translate"
fi
TR="${CODO_TRANSLATE:-$TR_DEFAULT}"
WORK=${WORK:-/tmp/codo-samples-reduction}
HLS_INC=${XILINX_HLS:-/opt/Xilinx/Vitis_HLS/2023.2}/include

mkdir -p "$WORK"
cd "$SCRIPT_DIR" || exit 2

"$OPT" reduction_512.mlir \
  '-codo-graph-opt=top-func=main debug-point=10' \
  -o "$WORK/reduction_512.opt.mlir" || { echo "codo-opt failed"; exit 2; }
"$TR" -emit-vitis-hls "$WORK/reduction_512.opt.mlir" \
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
