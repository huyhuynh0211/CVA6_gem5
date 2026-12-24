# Makefile for Verilator Compilation of Step 3:
# 4-Core CVA6 + 16-Way Shared L2 + atd_dirty_aware Way-Shutdown RTL
#
# Configuration (./spec), selected at build time:
#   make final                                   final (section 12): L1 RR, L2 FIFO, footprint_guard
#   make final_mshr                              same with the MSHR L2 (port 1/1/4/16, N 16, V 4)
#   make                                         L1/L2 DRRIP, atd_dirty_aware, streaming epochs keep 2 ways
#   make L1_REPL=0 L2_REPL=0 STREAM_WAYS=4       regression: step-3 RTL of 2026-11-26 (RR / FIFO)
#   make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16
#                                                L2 internal port arbiter demand <-> flush
#                                                (defaults 0 / 16 / 0 / 16 = earlier behaviour)
#   make PORT_ARB=1 L2_MODEL=1 N_MSHR=8 VICTIM_WB_CYCLES=10
#                                                L2 MSHR + fill engine, port fill > demand > flush
#                                                (L2_MODEL 0 = fill in the grant cycle)
#   make WS_POLICY=1 FG_START=2 FG_STEP=1 FG_GROW=1
#                                                footprint_guard: wake ways on conflict evictions
#                                                (defaults WS_POLICY 0 = atd_dirty_aware)
#   make seg                                     seg_guard + MSHR L2: power state per way-segment
#   make seg_awake                               same without retention sleep (power switches only)
#   make WS_POLICY=2 SG_SEGS=32 SG_START=0 SG_IDLE=256 SG_WAKE=2 SG_NEXT=4 SG_SHIFT=8 (+ MSHR L2)
#                                                seg_guard parameters (defaults shown)
# Each configuration builds into its own directory obj_dir_<cfg>/ (suffix
# _a<PORT_ARB>_f<FLUSH_SETS>_w<FLUSH_WB>_k<FLUSH_K> only when not the defaults, then
# _m1_n<N_MSHR>_v<VICTIM_WB_CYCLES> with L2_MODEL 1).

VERILATOR   ?= /home/huyhuynh/tools/verilator/bin/verilator
TOP_MOD     := cva6_4core_soc_ws_top
STEP1_RTL   := ../../step1_baseline/cva6_l2_rtl_baseline
STEP3_RTL   := ../rtl

L1_REPL     ?= 1
L2_REPL     ?= 1
STREAM_WAYS ?= 2
PORT_ARB    ?= 0
FLUSH_SETS  ?= 16
FLUSH_WB    ?= 0
FLUSH_K     ?= 16
L2_MODEL    ?= 0
N_MSHR      ?= 8
VICTIM_WB_CYCLES ?= 10
WS_POLICY   ?= 0
FG_START    ?= 2
FG_STEP     ?= 1
FG_GROW     ?= 1
SG_SEGS     ?= 32
SG_START    ?= 0
SG_IDLE     ?= 256
SG_WAKE     ?= 2
SG_NEXT     ?= 4
SG_SHIFT    ?= 8
CFG         := l1r$(L1_REPL)_l2r$(L2_REPL)_s$(STREAM_WAYS)
ifneq ($(PORT_ARB)_$(FLUSH_SETS)_$(FLUSH_WB)_$(FLUSH_K),0_16_0_16)
CFG         := $(CFG)_a$(PORT_ARB)_f$(FLUSH_SETS)_w$(FLUSH_WB)_k$(FLUSH_K)
endif
ifneq ($(L2_MODEL),0)
CFG         := $(CFG)_m$(L2_MODEL)_n$(N_MSHR)_v$(VICTIM_WB_CYCLES)
endif

ifeq ($(WS_POLICY),1)
CFG         := $(CFG)_fg$(FG_START)_$(FG_STEP)_$(FG_GROW)
endif
ifeq ($(WS_POLICY),2)
CFG         := $(CFG)_sg$(SG_SEGS)_$(SG_START)_i$(SG_IDLE)_w$(SG_WAKE)_n$(SG_NEXT)_b$(SG_SHIFT)
endif

RTL_SRCS    := \
	$(STEP1_RTL)/cva6_4core_l2_pkg.sv \
	$(STEP3_RTL)/cva6_drrip_repl.sv \
	$(STEP3_RTL)/cva6_core_tile_l1_ws.sv \
	$(STEP3_RTL)/l2_way_shutdown_ctrl.sv \
	$(STEP3_RTL)/l2_seg_power_ctrl.sv \
	$(STEP3_RTL)/cva6_shared_l2_16way_ws.sv \
	$(STEP3_RTL)/cva6_4core_soc_ws_top.sv

CPP_SRC     := sim_main_ws.cpp
OBJ_DIR     := obj_dir_$(CFG)
SIM_BIN     := $(OBJ_DIR)/V$(TOP_MOD)

.PHONY: all final final_mshr seg seg_awake clean

all: $(SIM_BIN)

$(SIM_BIN): $(RTL_SRCS) $(CPP_SRC)
	$(VERILATOR) --cc --exe --build -j 2 \
		-O3 -CFLAGS "-O3 -std=c++17" \
		-Wno-WIDTHTRUNC -Wno-WIDTHEXPAND -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
		-GL1_REPL=$(L1_REPL) -GL2_REPL=$(L2_REPL) -GSTREAM_WAYS=$(STREAM_WAYS) \
		-GPORT_ARB=$(PORT_ARB) -GFLUSH_SETS=$(FLUSH_SETS) \
		-GFLUSH_WB_CYCLES=$(FLUSH_WB) -GFLUSH_STARVE_K=$(FLUSH_K) \
		-GL2_MODEL=$(L2_MODEL) -GN_MSHR=$(N_MSHR) -GVICTIM_WB_CYCLES=$(VICTIM_WB_CYCLES) \
		-GWS_POLICY=$(WS_POLICY) -GFG_START_WAYS=$(FG_START) -GFG_STEP=$(FG_STEP) -GFG_GROW_T=$(FG_GROW) \
		-GSG_SEGS=$(SG_SEGS) -GSG_START=$(SG_START) -GSG_SLEEP_IDLE=$(SG_IDLE) \
		-GSG_SLEEP_WAKE=$(SG_WAKE) -GSG_SLEEP_NEXT=$(SG_NEXT) -GSG_SLEEP_SHIFT=$(SG_SHIFT) \
		--top-module $(TOP_MOD) \
		--Mdir $(OBJ_DIR) \
		$(RTL_SRCS) $(CPP_SRC)

# Final configuration of ./spec section 12: L1 round-robin, L2 FIFO, footprint_guard
FINAL_CFG   := L1_REPL=0 L2_REPL=0 STREAM_WAYS=2 WS_POLICY=1
NOMINAL_L2  := PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16 L2_MODEL=1 N_MSHR=16 VICTIM_WB_CYCLES=4

final:
	$(MAKE) $(FINAL_CFG)

final_mshr:
	$(MAKE) $(FINAL_CFG) $(NOMINAL_L2)

# seg_guard: same L1/L2 replacement, MSHR L2, power state per way-segment
seg:
	$(MAKE) L1_REPL=0 L2_REPL=0 STREAM_WAYS=2 WS_POLICY=2 $(NOMINAL_L2)

seg_awake:
	$(MAKE) L1_REPL=0 L2_REPL=0 STREAM_WAYS=2 WS_POLICY=2 SG_IDLE=0 $(NOMINAL_L2)

clean:
	rm -rf obj_dir obj_dir_*
