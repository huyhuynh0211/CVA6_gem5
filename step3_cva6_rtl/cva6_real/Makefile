# Step 3 with the real cores: 4 x OpenHW CVA6 (core/cva6.sv) + shared L2 + controller, Verilator.
#
#   make                 seg_guard (./spec.md section 13), MSHR L2, L2 FIFO
#   make seg8            same with 8 segments per way (./spec.md section 13.11)
#   make syn8            seg8 with the synthesizable L2 of ../rtl_syn (./spec.md section 14)
#   make seg_awake       seg without retention sleep
#   make fg              footprint_guard          make atd   atd_dirty_aware (streaming epochs: 2 ways)
#   make JOBS=4          C++ compiler processes (under 0.5 GB each)
# Every binary also runs the 16-way always-on L2 with +WS_EN=0. Output: build/obj_<cfg>/.
#
# CVA6 is read from ../../cva6 and not modified. Two things are changed in copies under build/:
#   hpdcache          the submodule with the patch that CVA6 ships in verif/patches
#   cva6_pipeline.sv  the trace_hart_*.dasm writer, on by default with Verilator (more than 30 MB
#                     per core for bm07), only with TRACE=1

VERILATOR ?= /home/huyhuynh/tools/verilator/bin/verilator
CVA6_DIR  ?= $(abspath ../../cva6)
JOBS      ?= 2
OPT       ?= -O3 -march=native
TRACE     ?= 0

CFG_NAME  ?= seg
WS_POLICY ?= 2
SG_IDLE   ?= 256
SG_SEGS   ?= 32
L2_REPL   ?= 0

export CVA6_REPO_DIR := $(CVA6_DIR)
export TARGET_CFG    := fpga_linux_cv64a6
export HPDCACHE_DIR  := $(abspath build/hpdcache)

STEP1_RTL := $(abspath ../../step1_baseline/cva6_l2_rtl_baseline)
STEP3_RTL := $(abspath ../rtl)
HERE      := $(abspath .)
TOP       := cva6_4core_soc_ws_top
OBJ       := $(HERE)/build/obj_$(CFG_NAME)
PATCH     := $(CVA6_DIR)/verif/patches/hpdcache-bufferable-attribute.patch

L2_SRCS := $(STEP1_RTL)/cva6_4core_l2_pkg.sv $(STEP3_RTL)/cva6_drrip_repl.sv \
	$(STEP3_RTL)/l2_way_shutdown_ctrl.sv $(STEP3_RTL)/l2_seg_power_ctrl.sv \
	$(STEP3_RTL)/cva6_shared_l2_16way_ws.sv \
	$(HERE)/rtl/axi_l2_frontend.sv $(HERE)/rtl/cva6_4core_real_top.sv
TB_SRC  := $(abspath ../tb)/sim_main_ws.cpp

# Synthesizable L2: design, then its memory model and counters
SYN_RTL  := $(abspath ../rtl_syn)
SYN_SRCS := $(addprefix $(SYN_RTL)/,l2_syn_pkg.sv l2_sram_macros.sv l2_tag_array.sv l2_data_array.sv \
	l2_wb_buffer.sv l2_core.sv l2_axi_slave.sv l2_subsystem.sv sim/l2_axi_mem.sv sim/l2_syn_sim.sv)
L2_SYN   ?= 0
SRCS     := $(if $(filter 1,$(L2_SYN)),$(STEP1_RTL)/cva6_4core_l2_pkg.sv $(STEP3_RTL)/l2_seg_power_ctrl.sv \
	$(SYN_SRCS) $(HERE)/rtl/cva6_4core_real_top.sv,$(L2_SRCS))

.PHONY: all seg seg8 syn8 seg_awake fg atd clean
all: seg
seg:
	$(MAKE) $(OBJ)/V$(TOP)
seg8:
	$(MAKE) $(HERE)/build/obj_seg8/V$(TOP) CFG_NAME=seg8 SG_SEGS=8
syn8:
	$(MAKE) $(HERE)/build/obj_syn8/V$(TOP) CFG_NAME=syn8 SG_SEGS=8 L2_SYN=1
seg_awake:
	$(MAKE) $(HERE)/build/obj_seg_awake/V$(TOP) CFG_NAME=seg_awake SG_IDLE=0
fg:
	$(MAKE) $(HERE)/build/obj_fg/V$(TOP) CFG_NAME=fg WS_POLICY=1
atd:
	$(MAKE) $(HERE)/build/obj_atd/V$(TOP) CFG_NAME=atd WS_POLICY=0

build/hpdcache/.patched: $(PATCH)
	@test -f $(CVA6_DIR)/core/cache_subsystem/hpdcache/rtl/hpdcache.Flist || \
		{ echo "HPDcache submodule missing in $(CVA6_DIR)"; exit 1; }
	rm -rf build/hpdcache && mkdir -p build
	cp -r $(CVA6_DIR)/core/cache_subsystem/hpdcache build/hpdcache
	grep -q mem_req_bufferable build/hpdcache/rtl/include/hpdcache_typedef.svh || \
		patch -s -d build/hpdcache -p1 < $(PATCH)
	touch $@

build/Flist.cva6: $(CVA6_DIR)/core/Flist.cva6 $(CVA6_DIR)/core/cva6_pipeline.sv
	mkdir -p build
	awk '/mock tracer for Verilator/ {t = 1} t && /^`else/ {sub(/^`else/, "`elsif CVA6_DASM_TRACE"); t = 0} {print}' \
		$(CVA6_DIR)/core/cva6_pipeline.sv > build/cva6_pipeline.sv
	grep -q CVA6_DASM_TRACE build/cva6_pipeline.sv
	sed 's|$${CVA6_REPO_DIR}/core/cva6_pipeline.sv|$(HERE)/build/cva6_pipeline.sv|' $< > $@

# Nominal MSHR L2: port arbiter 1 / 1 / 4 / 16, 16 MSHR entries, 4 slots per dirty victim
$(OBJ)/V$(TOP): build/hpdcache/.patched build/Flist.cva6 $(SRCS) $(TB_SRC) cva6_real.f Makefile
	cd $(CVA6_DIR) && $(VERILATOR) --cc --exe --no-timing verilator_config.vlt \
		-F $(HERE)/build/Flist.cva6 -f $(HERE)/cva6_real.f $(SRCS) $(TB_SRC) \
		-GWS_POLICY=$(WS_POLICY) -GSG_SLEEP_IDLE=$(SG_IDLE) -GSG_SEGS=$(SG_SEGS) -GL2_REPL=$(L2_REPL) -GSTREAM_WAYS=2 \
		$(if $(filter 1,$(TRACE)),-DCVA6_DASM_TRACE) $(if $(filter 1,$(L2_SYN)),-DL2_SYN -CFLAGS -DL2_SYN) \
		--unroll-count 256 -Wno-fatal -Wno-lint -Wno-style -Wno-UNOPTFLAT -Wno-BLKANDNBLK \
		-Wno-ASSIGNDLY -Wno-PINCONNECTEMPTY -O3 --x-assign fast --x-initial fast --noassert \
		--output-split 4000 -CFLAGS "-std=c++17" --top-module $(TOP) --Mdir $(OBJ) \
		> $(HERE)/build/verilate_$(CFG_NAME).log 2>&1 || \
		{ grep -A3 "%Error" $(HERE)/build/verilate_$(CFG_NAME).log | head -40; exit 1; }
	$(MAKE) -s -j $(JOBS) -C $(OBJ) -f V$(TOP).mk OPT_FAST="$(OPT)" OPT_SLOW="-O1" OPT_GLOBAL="-O2"

clean:
	rm -rf build
