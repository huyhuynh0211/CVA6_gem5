# Makefile for Verilator Compilation of Step 3:
# 4-Core CVA6 + 16-Way Shared L2 + atd_dirty_aware Way-Shutdown RTL
#
# Configuration (./spec), selected at build time:
#   make                                         final: L1/L2 DRRIP, streaming epochs keep 2 ways
#   make L1_REPL=0 L2_REPL=0 STREAM_WAYS=4       regression: step-3 RTL of 2026-11-26 (RR / FIFO)
# Each configuration builds into its own directory obj_dir_<cfg>/.

VERILATOR   ?= /home/huyhuynh/tools/verilator/bin/verilator
TOP_MOD     := cva6_4core_soc_ws_top
STEP1_RTL   := ../../step1_baseline/cva6_l2_rtl_baseline
STEP3_RTL   := ../rtl

L1_REPL     ?= 1
L2_REPL     ?= 1
STREAM_WAYS ?= 2
CFG         := l1r$(L1_REPL)_l2r$(L2_REPL)_s$(STREAM_WAYS)

RTL_SRCS    := \
	$(STEP1_RTL)/cva6_4core_l2_pkg.sv \
	$(STEP3_RTL)/cva6_drrip_repl.sv \
	$(STEP3_RTL)/cva6_core_tile_l1_ws.sv \
	$(STEP3_RTL)/l2_way_shutdown_ctrl.sv \
	$(STEP3_RTL)/cva6_shared_l2_16way_ws.sv \
	$(STEP3_RTL)/cva6_4core_soc_ws_top.sv

CPP_SRC     := sim_main_ws.cpp
OBJ_DIR     := obj_dir_$(CFG)
SIM_BIN     := $(OBJ_DIR)/V$(TOP_MOD)

.PHONY: all clean

all: $(SIM_BIN)

$(SIM_BIN): $(RTL_SRCS) $(CPP_SRC)
	$(VERILATOR) --cc --exe --build -j 2 \
		-O3 -CFLAGS "-O3 -std=c++17" \
		-Wno-WIDTHTRUNC -Wno-WIDTHEXPAND -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
		-GL1_REPL=$(L1_REPL) -GL2_REPL=$(L2_REPL) -GSTREAM_WAYS=$(STREAM_WAYS) \
		--top-module $(TOP_MOD) \
		--Mdir $(OBJ_DIR) \
		$(RTL_SRCS) $(CPP_SRC)

clean:
	rm -rf obj_dir obj_dir_*
