#!/bin/bash

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
START_TIME=$(date +%s)
echo "-------------------------------------------"
echo "Build started at: $(date)"
echo "-------------------------------------------"

TORCH_MLIR_BUILD_DIR="${TORCH_MLIR_BUILD_DIR:-$SCRIPT_DIR/third-party/torch-mlir/build}"
MLIR_CMAKE_DIR="$TORCH_MLIR_BUILD_DIR/lib/cmake/mlir"
LLVM_LIT_PATH="$TORCH_MLIR_BUILD_DIR/bin/llvm-lit"
CMAKE_BIN="$(command -v cmake)"

echo "[1/3] Creating build directory..."
mkdir -p "$SCRIPT_DIR/build"
cd "$SCRIPT_DIR/build"

echo "[2/3] Configuring project with CMake (Release)..."
"$CMAKE_BIN" -G Ninja "$SCRIPT_DIR" \
   -DCMAKE_BUILD_TYPE=Release \
   -DMLIR_DIR="$MLIR_CMAKE_DIR" \
   -DLLVM_EXTERNAL_LIT="$LLVM_LIT_PATH"

echo "[3/3] Compiling project..."
"$CMAKE_BIN" --build . -j "${JOBS:-$(nproc)}"

END_TIME=$(date +%s)
DURATION=$((END_TIME - START_TIME))
MINUTES=$((DURATION / 60))
SECONDS=$((DURATION % 60))

echo "-------------------------------------------"
echo "Build completed successfully!"
echo "Total Execution Time: ${MINUTES}m ${SECONDS}s"
echo "-------------------------------------------"
