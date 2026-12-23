# CODO: An Automated Compiler for Comprehensive Dataflow Optimization

<p align="center">
  <img src="framework.png" alt="CODO framework overview" width="50%">
</p>

CODO is an automated compiler for building efficient FPGA dataflow accelerators from high-level programs. It addresses the key challenges in large-scale dataflow design for HLS, including preserving correct streaming behavior, improving data movement efficiency, and balancing parallelism under resource constraints. Built on MLIR, CODO systematically detects and eliminates both coarse-grained and fine-grained dataflow violations, optimizes on-chip and off-chip communication, and uses design space exploration to improve performance while reducing resource consumption. 

CODO was accepted to ISCA 2026 and selected as an **ISCA 2026 Best Paper Award Finalist**.

This repository contains the artifact evaluation package for the CODO paper.

## 1. Clone the Repository

```sh
git clone https://github.com/sjtu-zhao-lab/codo-artifact.git
cd codo-artifact
git submodule update --init --recursive --progress

# Alternative:
# git submodule update --init --recursive
```

---

## 2. Build Docker Image

```sh
docker build \
  --build-arg UID=$(id -u) \
  --build-arg GID=$(id -g) \
  -f Docker/Dockerfile.ae \
  -t codo_ae_image:v2 \
  .
```

---

## 3. Launch the Container

```sh
./run_ae.sh
```

---

## 4. Build the Project

### 4.1 Inside the Docker Container

#### Step 1: Build `torch-mlir`

```sh
cd third-party/torch-mlir/
python3 -m venv mlir_venv
source mlir_venv/bin/activate

python3 -m pip install --upgrade pip
python3 -m pip install -r requirements.txt

cmake -GNinja -Bbuild \
  -DCMAKE_BUILD_TYPE=Release \
  -DPython3_FIND_VIRTUALENV=ONLY \
  -DLLVM_ENABLE_PROJECTS=mlir \
  -DLLVM_EXTERNAL_PROJECTS="torch-mlir" \
  -DLLVM_EXTERNAL_TORCH_MLIR_SOURCE_DIR="$PWD" \
  -DMLIR_ENABLE_BINDINGS_PYTHON=ON \
  -DLLVM_TARGETS_TO_BUILD=host \
  externals/llvm-project/llvm

pip install pybind11==2.11.1
cmake --build build

cd ../..
```

---

#### Step 2: Build CODO

```sh
./compail.sh
```

---

## 5. Example Workflow (GPT-2)

Taking the GPT-2 model as an example, the following steps demonstrate how to perform optimized compilation and correctness verification using CODO.

> **Note**:
>
> * When optimizing CNN models, set `codo-opt=graph`.
> * `codo-translate -emit-vitis-host` generates the host file.
> * `codo-translate -emit-vpp-link` generates the configuration file.

---

### Step 1: Navigate to the Verification Directory

```sh
cd ./experiments/verify
```

---

### Step 2: Set Environment Variables

```sh
export PYTHONPATH=""
export PYTHONPATH=$PYTHONPATH:/home/devuser/workspace/third-party/torch-mlir/build/tools/torch-mlir/python_packages/torch_mlir
```

---

### Step 3: Generate Initial MLIR File

```sh
python gen_mlir_designs.py \
  --benchmark transformers \
  --model GPT2 \
  --model-folder pymodels \
  --output-path ./designs
```

The generated MLIR file is located at:

```
/home/devuser/workspace/experiments/verify/designs/GPT2/mlir/input/GPT2.mlir
```

---

### Step 4: Optimize MLIR with CODO

```sh
/home/devuser/workspace/build/bin/codo-opt \
  -codo-mm-opt="top-func=main_graph debug-point=10" \
  ./designs/GPT2/mlir/input/GPT2.mlir \
  -o ./designs/GPT2/mlir/kernel/GPT2.mlir
```

The optimized MLIR file will be saved at:

```
./designs/GPT2/mlir/kernel/GPT2.mlir
```

---

### Step 5: Convert MLIR to C++ (Kernel)

```sh
/home/devuser/workspace/build/bin/codo-translate \
  -emit-vitis-hls \
  ./designs/GPT2/mlir/kernel/GPT2.mlir \
  -o ./designs/GPT2/hls/src/GPT2.cpp
```

---

### Step 6: Generate MLIR for Testbench (Verification)

```sh
/home/devuser/workspace/build/bin/codo-opt \
  ./designs/GPT2/mlir/input/GPT2.mlir \
  -codo-verify-pipeline \
  > ./designs/GPT2/mlir/host/GPT2.mlir
```

---

### Step 7: Convert Testbench MLIR to C++

```sh
/home/devuser/workspace/build/bin/codo-translate \
  ./designs/GPT2/mlir/host/GPT2.mlir \
  -emit-vitis-hls \
  -vitis-hls-weights-dir="./designs/GPT2/hls/data" \
  -vitis-hls-is-host=true \
  -o ./designs/GPT2/hls/src/GPT2_tb.cpp

python fix_testbench.py \
  ./designs/GPT2/hls/src/GPT2.cpp \
  ./designs/GPT2/hls/src/GPT2_tb.cpp
```

---

### Step 8: Compile the Testbench

```sh
export PRJ_PATH=./designs/GPT2/hls

g++ \
  ./designs/GPT2/hls/src/GPT2_tb.cpp \
  ./designs/GPT2/hls/src/GPT2.cpp \
  -lm \
  -I${XILINX_HLS}/include \
  -o ./designs/GPT2/hls/GPT2.bin
```

---

### Step 9: Run Correctness Verification

```sh
ulimit -s unlimited
./designs/GPT2/hls/GPT2.bin
```

If the output shows:

```
PRJ_PATH: ./designs/GPT2/hls
```

then the correctness verification has passed successfully.

---

## 6. Synthesis and On-Board Validation

This section uses **GPT Decoding** (`experiments/fig-9/gpt_decoding`) as a
concrete example and shows how to run C-simulation equivalence verification,
build the host program, compile the released HLS kernel, link an Alveo U280
`xclbin`, and execute on the FPGA.

> **Scope of this example**
>
> The `experiments/fig-9/gpt_decoding` package targets a single GPT-2 Medium
> W4A8 transformer layer (sequence length `S = 1`). It includes a
> self-contained integer reference and C-simulation testbench
> (`gpt2_w4a8_ref.h` and `test_equiv.cpp`) to verify numerical equivalence and
> generate golden binary fixtures, together with a standalone OpenCL/XRT host
> (`host.cpp`) that requires no external `xcl2` download. This workflow
> validates single-layer kernel synthesis, on-board execution, and output
> matching against the integer reference; it is not a full 24-layer
> autoregressive GPT-2 decoding pipeline with KV-cache management or token
> sampling.

### 6.1 Hardware and Software Requirements

The example was prepared for the following environment:

- AMD Alveo U280 (`xcu280-fsvh2892-2L-e`)
- Vitis/Vivado/Vitis HLS 2023.2
- XRT installed on the machine connected to the FPGA
- U280 platform `xilinx_u280_gen3x16_xdma_1_202211_1`
- A compatible U280 shell installed on the card
- GNU Make and a C++14 compiler

Hardware linking can take several hours and requires substantial memory and
disk space. The commands below should be run on a machine where Vitis, XRT,
and the U280 platform are installed. The Docker environment described above is
intended primarily for the compiler and HLS workflows; on-board execution also
requires access to the host's XRT installation and PCIe device.

Set up the toolchain. Adjust the installation paths for your machine:

```sh
source /path/to/Xilinx/Vitis/2023.2/settings64.sh
source /opt/xilinx/xrt/setup.sh

export PLATFORM=xilinx_u280_gen3x16_xdma_1_202211_1
export PLATFORM_REPO_PATHS=/opt/xilinx/platforms${PLATFORM_REPO_PATHS:+:$PLATFORM_REPO_PATHS}
```

Confirm that Vitis can find the platform and that XRT can see the card:

```sh
platforminfo --platform "$PLATFORM"
xbutil examine

# Replace this value with a BDF listed by `xbutil examine`.
export DEVICE_BDF=0000:XX:00.1
xbutil examine --device "$DEVICE_BDF" --report platform
```

The `--device` option is required when multiple accelerator cards are present.
The platform reported for the selected device must be compatible with
`xilinx_u280_gen3x16_xdma_1_202211_1`. If it is not, install the matching
platform and shell before building or programming the device.

### 6.2 GPT Decoding Sources

Starting from the repository root:

```sh
cd experiments/fig-9/gpt_decoding
```

The example consists of:

- `main_graph.cpp`: HLS kernel source; the top function is `main_graph`.
- `host.cpp`: standalone OpenCL/XRT host program that loads golden inputs,
  runs the kernel on the selected device, checks outputs against the golden
  reference, and reports OpenCL event latency (no external `xcl2` download is
  required).
- `connectivity.cfg`: maps `main_graph` memory interfaces to U280 HBM banks
  and assigns the compute unit to `SLR0`.
- `gpt2_w4a8_ref.h`: self-contained W4A8 integer reference for a single GPT-2
  Medium layer.
- `test_equiv.cpp`: C-simulation testbench that compares `main_graph` against
  `gpt2_w4a8_ref.h` and writes golden binary buffers under `golden/`.
- `Makefile`: builds `test_equiv`, `host.exe`, `main_graph.hw.xo`, and
  `kernel.hw.xclbin`, and launches on-board validation.
- `run_onboard.sh`: staged end-to-end reproduction script wrapping the
  `Makefile` targets.
- `report/main_graph_csynth.rpt`: reference Vitis HLS synthesis report.

### 6.3 End-to-End Reproduction Script

Ensure hardware emulation is disabled before running on the physical card:

```sh
unset XCL_EMULATION_MODE
```

Run the reproduction flow stage by stage with `./run_onboard.sh`:

```sh
# 1. C-simulation equivalence check and golden fixture generation
./run_onboard.sh --stage csim

# 2. Build the standalone OpenCL/XRT host executable
./run_onboard.sh --stage host

# 3. Synthesize main_graph.cpp into main_graph.hw.xo
./run_onboard.sh --stage xo

# 4. Link kernel.hw.xclbin for the U280 platform
./run_onboard.sh --stage xclbin

# 5. Program the U280 and verify on-board output and latency
./run_onboard.sh --stage run --bdf "$DEVICE_BDF"
```

Or run all stages end-to-end in a single command:

```sh
./run_onboard.sh --stage all --bdf "$DEVICE_BDF"
```

The script also accepts `--freq <MHz>`, `--runs <N>`, `--platform <name>`, and
`--xclbin <path>` (see `./run_onboard.sh --help`).

Equivalent `make` targets:

```sh
make csim
make host
make xo
make xclbin
make run DEVICE="$DEVICE_BDF"
```

Use `make cleanall` to remove generated build outputs and rebuild from source.

### 6.4 Timing Boundary

The reported latency is measured using OpenCL event profiling
(`CL_PROFILING_COMMAND_END - CL_PROFILING_COMMAND_START`) on the device kernel
execution event. It measures single-layer kernel execution on the FPGA and
excludes `xclbin` loading, FPGA programming, host buffer allocation,
host-to-device and device-to-host buffer migration, and any multi-layer
orchestration. This on-board measurement should not be confused with the HLS
cycle estimate in `report/main_graph_csynth.rpt`.

### 6.5 Other Fig. 9 Configurations

The remaining Fig. 9 directories under `experiments/fig-9` (`gpt-32-prefill`,
`gpt-64_predill`, and `gpt-128_prefill`) follow the same `make csim`,
`make host`, `make xo`, `make xclbin`, and `make run DEVICE="$DEVICE_BDF"`
workflow. Each prefill configuration partitions the layer across three SLRs
using `part0.cpp`, `part1.cpp`, and `part2.cpp` (with corresponding reference
synthesis reports under `report/`). Keep the kernel sources, connectivity
file, and host program from the same directory, as their interfaces and HBM
mappings differ across configurations.

---

## Citation

```bibtex
@misc{zhang2026codo,
      title={CODO: An Automated Compiler for Comprehensive Dataflow Optimization}, 
      author={Weichuang Zhang and Yiquan Wang and Xinzhou Zhang and Chi Zhang and Yu Feng and Xiaofeng Hou and Chao Li and Jieru Zhao and Minyi Guo},
      year={2026},
      eprint={2604.12618},
      archivePrefix={arXiv},
      primaryClass={cs.AR},
      url={https://arxiv.org/abs/2604.12618}, 
}
```

## Acknowledgements

Some parts of CODO were modified, extended, and/or borrowed from [HIDA](https://github.com/UIUC-ChenLab/ScaleHLS-HIDA), [Allo](https://github.com/cornell-zhang/allo), and [StreamHLS](https://github.com/UCLA-VAST/Stream-HLS).
