# Makefile for GPT-2 Medium W4A8 Decoding (S=1, single-kernel)

TARGET      ?= hw
PLATFORM    ?= xilinx_u280_gen3x16_xdma_1_202211_1
FREQ        ?= 250
DEVICE      ?=
RUNS        ?= 25
WARMUP      ?= 2
GOLDEN_DIR  ?= golden

XILINX_XRT  ?= /opt/xilinx/xrt
VPP         := $(XILINX_VITIS)/bin/v++
EMCONFIGUTIL := $(XILINX_VITIS)/bin/emconfigutil
CXX         := g++

# Kernel & bitstream targets
KRNL_SRC    := main_graph.cpp
KRNL_XO     := main_graph.$(TARGET).xo
XCLBIN      := kernel.$(TARGET).xclbin

# Host & C-Sim targets
HOST_EXE    := host.exe
CSIM_EXE    := test_equiv
EMCONFIG_FILE := emconfig.json

VPP_OPTS := -s -t $(TARGET) --platform $(PLATFORM) --kernel_frequency $(FREQ)
VPP_OPTS += --temp_dir ./all_builds/$(TARGET)
VPP_OPTS += --report_dir ./all_logs/$(TARGET)
VPP_OPTS += --log_dir ./all_logs/$(TARGET)

VPP_LINK_OPTS := --config connectivity.cfg

CSIM_CFLAGS := -O3 -std=c++14 -I$(XILINX_HLS)/include
HOST_CFLAGS := -O3 -std=c++14 -I$(XILINX_XRT)/include
HOST_LFLAGS := -L$(XILINX_XRT)/lib -lxilinxopencl -pthread

BDF_FLAG  := $(if $(strip $(DEVICE)),--bdf=$(DEVICE),)
HOST_ARGS := $(XCLBIN) $(BDF_FLAG) --runs=$(RUNS) --warmup=$(WARMUP) --in-dir=$(GOLDEN_DIR) --ref-dir=$(GOLDEN_DIR)

.PHONY: all csim golden host xo xclbin run clean cleanall

all: host xclbin

csim: $(CSIM_EXE)
	./$(CSIM_EXE)

golden: $(CSIM_EXE)
	./$(CSIM_EXE) --dump-golden=$(GOLDEN_DIR)

host: $(HOST_EXE)

xo: $(KRNL_XO)

xclbin: $(XCLBIN)

# C-Sim equivalence testbench
$(CSIM_EXE): test_equiv.cpp gpt2_w4a8_ref.h $(KRNL_SRC)
	@if [ -z "$(XILINX_HLS)" ] || [ ! -d "$(XILINX_HLS)/include" ]; then \
		echo "ERROR: XILINX_HLS is not set or missing include/. Source Vitis HLS settings64.sh or pass XILINX_HLS=..."; \
		exit 1; \
	fi
	$(CXX) $(CSIM_CFLAGS) test_equiv.cpp $(KRNL_SRC) -o $@

# Standalone OpenCL/XRT host executable
$(HOST_EXE): host.cpp
	@if [ ! -d "$(XILINX_XRT)/include" ]; then \
		echo "ERROR: XILINX_XRT ($(XILINX_XRT)) not found. Source XRT setup.sh or pass XILINX_XRT=..."; \
		exit 1; \
	fi
	$(CXX) $(HOST_CFLAGS) host.cpp $(HOST_LFLAGS) -o $@
	@echo "Compiled Host Executable: $(HOST_EXE)"

# Kernel object compilation
$(KRNL_XO): $(KRNL_SRC)
	@if [ -z "$(XILINX_VITIS)" ] || [ ! -x "$(VPP)" ]; then \
		echo "ERROR: XILINX_VITIS is not set or v++ not found. Source Vitis settings64.sh."; \
		exit 1; \
	fi
	-$(RM) $@
	$(VPP) $(VPP_OPTS) -c -k main_graph -I'$(<D)' -o $@ $<

# Bitstream linking
$(XCLBIN): $(KRNL_XO) connectivity.cfg
	@if [ -z "$(XILINX_VITIS)" ] || [ ! -x "$(VPP)" ]; then \
		echo "ERROR: XILINX_VITIS is not set or v++ not found. Source Vitis settings64.sh."; \
		exit 1; \
	fi
	$(VPP) $(VPP_OPTS) -l $(VPP_LINK_OPTS) -o $@ $(KRNL_XO)

$(EMCONFIG_FILE):
	$(EMCONFIGUTIL) --nd 1 --od . --platform $(PLATFORM)

run: $(XCLBIN) $(HOST_EXE) golden
	./$(HOST_EXE) $(HOST_ARGS)

clean:
	-$(RM) $(EMCONFIG_FILE) $(HOST_EXE) $(CSIM_EXE) $(XCLBIN)

cleanall: clean
	rm -rf all_* $(GOLDEN_DIR) *.log *.xclbin *.xclbin.info *.xclbin.link_summary *.compile_summary *.link_summary *.info *.xo
