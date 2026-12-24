#!/bin/bash

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT_DIR="$(cd "$SCRIPT_DIR/../.." && pwd)"
if [ -n "${BIN_DIR:-}" ]; then
    RESOLVED_BIN_DIR="$BIN_DIR"
elif [ -n "${CODO_BIN:-}" ]; then
    if [ -d "$CODO_BIN" ]; then
        RESOLVED_BIN_DIR="$CODO_BIN"
    else
        RESOLVED_BIN_DIR="$(dirname "$CODO_BIN")"
    fi
else
    RESOLVED_BIN_DIR="$ROOT_DIR/build/bin"
fi
BIN_DIR="$RESOLVED_BIN_DIR"
CODO_OPT="${CODO_OPT:-$BIN_DIR/codo-opt}"
CODO_TRANSLATE="${CODO_TRANSLATE:-$BIN_DIR/codo-translate}"
cd "$SCRIPT_DIR"

# Format: dir|name|max_parallelism|post_opt|group
MODELS=(
    "./codo/3_32_32/mobilenet-small|mobilenet|16|-codo-parallelize-dot|3_32_32"
    "./codo/3_32_32/resnet-small|resnet18|32||3_32_32"
    "./codo/3_32_32/vgg-small|vgg16|8|-codo-parallelize-dot=conv-unroll-factor=16|3_32_32"
    "./codo/3_224_224/mobilenet-large|mobilenet|16||3_224_224"
    "./codo/3_224_224/resnet-large|resnet18|32||3_224_224"
    "./codo/3_224_224/vgg-large|vgg16|8||3_224_224"
    "./codo/3_224_224/yolo|yolo|32||3_224_224"
    "./codo/3_224_224/zfnet|zfnet|16|-codo-parallelize-dot|3_224_224"
)

missing=0
for entry in "${MODELS[@]}"; do
    IFS='|' read -r dir name _ _ _ <<< "$entry"
    if [ ! -f "$dir/$name.mlir" ]; then
        echo "Error: missing model MLIR input: $dir/$name.mlir" >&2
        missing=$((missing + 1))
    fi
done

if [ "$missing" -gt 0 ]; then
    cat >&2 <<'MSG'

Missing model .mlir input(s) for Table 3/4 compilation.
To synthesize the checked-in C++ kernels directly:
  cd experiments/table-3_and_table-4 && ./run_hls.sh

To generate the model .mlir inputs and re-run this script:
  1. cd experiments/verify && python3 gen_mlir_designs.py --benchmark all --model all --model-folder pymodels --output-path ./designs
  2. Copy each <name>.mlir into experiments/table-3_and_table-4/codo/<shape>/<model>/
  3. cd experiments/table-3_and_table-4 && ./run_ae.sh
MSG
    exit 1
fi

if [ ! -x "$CODO_OPT" ] || [ ! -x "$CODO_TRANSLATE" ]; then
    echo "Error: codo-opt or codo-translate not found in $BIN_DIR" >&2
    exit 1
fi

CSV_FILE="./CompilationTime.csv"
DATASET_NAMES_32=()
COMPILATION_TIMES_32=()
DATASET_NAMES_224=()
COMPILATION_TIMES_224=()

process_model() {
    local DIR=$1
    local NAME=$2
    local PARALLEL=$3
    local POST_OPT=$4
    local GROUP=$5
    local start_time
    start_time=$(date +%s.%N)

    echo "--------------------------------------"
    echo "Processing: $NAME in $DIR (max-parallelism=$PARALLEL${POST_OPT:+, $POST_OPT})"

    "$CODO_OPT" -codo-graph-opt="top-func=main_graph debug-point=12 max-parallelism=$PARALLEL" \
        "$DIR/$NAME.mlir" -o "$DIR/${NAME}_12.mlir"

    if [ -n "$POST_OPT" ]; then
        "$CODO_OPT" "$DIR/${NAME}_12.mlir" $POST_OPT -o "$DIR/${NAME}_opt.mlir"
        "$CODO_TRANSLATE" -emit-vitis-hls "$DIR/${NAME}_opt.mlir" -o "$DIR/$NAME.cpp"
    else
        "$CODO_TRANSLATE" -emit-vitis-hls "$DIR/${NAME}_12.mlir" -o "$DIR/$NAME.cpp"
    fi

    local end_time
    end_time=$(date +%s.%N)
    local compilation_time
    compilation_time=$(awk -v s="$start_time" -v e="$end_time" 'BEGIN { printf "%.1f", (e - s) }')
    if [[ "$GROUP" == "3_32_32" ]]; then
        DATASET_NAMES_32+=("$NAME")
        COMPILATION_TIMES_32+=("$compilation_time")
    else
        DATASET_NAMES_224+=("$NAME")
        COMPILATION_TIMES_224+=("$compilation_time")
    fi

    echo "Done: $NAME, CompilationTime=${compilation_time}s"
}

for entry in "${MODELS[@]}"; do
    IFS='|' read -r dir name parallel post_opt group <<< "$entry"
    process_model "$dir" "$name" "$parallel" "$post_opt" "$group"
done

width_32=15
for dataset in "${DATASET_NAMES_32[@]}"; do
    if (( ${#dataset} > width_32 )); then
        width_32=${#dataset}
    fi
done
for t in "${COMPILATION_TIMES_32[@]}"; do
    if (( ${#t} > width_32 )); then
        width_32=${#t}
    fi
done
width_32=$((width_32 + 2))

width_224=15
for dataset in "${DATASET_NAMES_224[@]}"; do
    if (( ${#dataset} > width_224 )); then
        width_224=${#dataset}
    fi
done
for t in "${COMPILATION_TIMES_224[@]}"; do
    if (( ${#t} > width_224 )); then
        width_224=${#t}
    fi
done
width_224=$((width_224 + 2))

{
    printf "3_32_32\n"
    printf "%-*s" "$width_32" "dataset"
    for dataset in "${DATASET_NAMES_32[@]}"; do
        printf "%-*s" "$width_32" "$dataset"
    done
    printf "\n"
    printf "%-*s" "$width_32" "CompilationTime"
    for t in "${COMPILATION_TIMES_32[@]}"; do
        printf "%-*s" "$width_32" "$t"
    done
    printf "\n\n"
    printf "3_224_224\n"
    printf "%-*s" "$width_224" "dataset"
    for dataset in "${DATASET_NAMES_224[@]}"; do
        printf "%-*s" "$width_224" "$dataset"
    done
    printf "\n"
    printf "%-*s" "$width_224" "CompilationTime"
    for t in "${COMPILATION_TIMES_224[@]}"; do
        printf "%-*s" "$width_224" "$t"
    done
    printf "\n"
} > "$CSV_FILE"

python3 replace_float_with_int8_t.py

echo "======================================"
echo "CompilationTime tables saved to $CSV_FILE"
echo "all done!"
