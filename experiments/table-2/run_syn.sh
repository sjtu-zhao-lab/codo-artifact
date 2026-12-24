#!/bin/bash

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
cd "$SCRIPT_DIR"

PROJECTS=(
    "Atax"
    "Gesummv"
    "Gemm"
    "Mvt"
    "3mm"
    "Residualmlp"
    "Autoencoder"
    "ResidualBlock"
    "DwsConv"
    "Feedforward"
    "Attention"
    "3Conv"
)

BASE_DIR="./codo"

if ! command -v vitis_hls &> /dev/null; then
    echo "Error: vitis_hls command not found. Check your Xilinx environment settings." >&2
    exit 1
fi

echo "Starting Vitis HLS synthesis tasks..."
script_start=$SECONDS

for proj in "${PROJECTS[@]}"; do
    TCL_FILE="$BASE_DIR/$proj/run.tcl"

    if [ ! -f "$TCL_FILE" ]; then
        echo "Error: $TCL_FILE not found." >&2
        exit 1
    fi

    echo "===================================================="
    echo "Running: vitis_hls $TCL_FILE"
    echo "===================================================="

    proj_start=$SECONDS
    if vitis_hls "$TCL_FILE"; then
        proj_elapsed=$((SECONDS - proj_start))
        echo "Elapsed: $proj ${proj_elapsed}s"
    else
        proj_elapsed=$((SECONDS - proj_start))
        echo "Error: vitis_hls failed on $proj after ${proj_elapsed}s" >&2
        exit 1
    fi
done

total_elapsed=$((SECONDS - script_start))
echo "Total elapsed: ${total_elapsed}s"
echo "All Vitis HLS tasks completed."
