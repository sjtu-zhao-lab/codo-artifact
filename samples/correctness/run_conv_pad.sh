#!/usr/bin/env bash
# C-04 regression: 3x3 convolution with zero padding 1 and stride 2.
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
WORK=${WORK:-/tmp/codo-samples-convpad}
HLS_INC=${XILINX_HLS:-/opt/Xilinx/Vitis_HLS/2023.2}/include

mkdir -p "$WORK"
cd "$SCRIPT_DIR" || exit 2

"$OPT" conv_pad_stride.mlir '-codo-graph-opt=top-func=main debug-point=10 max-parallelism=1' \
  -o "$WORK/conv_pad.opt.mlir" || { echo "codo-opt failed"; exit 2; }
"$TR" -emit-vitis-hls "$WORK/conv_pad.opt.mlir" -o "$WORK/conv_pad.cpp" \
  || { echo "codo-translate failed"; exit 2; }

awk '/^\/\/\/ This is top function\./{exit} {print}' "$WORK/conv_pad.cpp" \
  > "$WORK/conv_pad_kernel.cpp"

# Resolve the generated parameter order so the testbench can call it.
ARGS=$(python3 - "$WORK/conv_pad_kernel.cpp" <<'PY'
import re, sys
src = open(sys.argv[1]).read()
m = re.search(r"void main_node0\((.*?)\)\s*\{", src, re.S)
order = []
for part in m.group(1).split(","):
    if "[5][5]" in part:
        order.append("input")
    elif "[3][1][1]" in part:
        order.append("filter")
    elif "[1][3][3]" in part:
        order.append("output")
print(", ".join(order))
PY
)
echo "kernel args: $ARGS"

cp conv_pad_stride_tb.cpp "$WORK/"
g++ -O2 -std=c++14 -I"$HLS_INC" -I"$WORK" -DKERNEL_ARGS="$ARGS" \
  "$WORK/conv_pad_stride_tb.cpp" -o "$WORK/test_convpad" || { echo "g++ failed"; exit 2; }

fail=0
for i in $(seq 1 10); do
  if ! "$WORK/test_convpad" > "$WORK/run$i.log" 2>&1; then
    fail=$((fail + 1))
    if [ "$fail" -eq 1 ]; then head -5 "$WORK/run$i.log"; fi
  fi
done
echo "failures: $fail/10"
exit $([ "$fail" -eq 0 ] && echo 0 || echo 1)
