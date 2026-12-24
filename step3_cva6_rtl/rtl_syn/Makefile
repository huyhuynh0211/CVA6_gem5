# Synthesizable shared L2 (l2_subsystem.sv, configuration seg8).
#   make lint         Verilator lint of the design
#   make random       random AXI traffic with data check (sim/tb_random.cpp)
#   make syn          Yosys synthesis and timing: syn/run_syn.sh
#   make gls          random test on the synthesized netlist (after make syn)
# The run with the four CVA6 cores: ../cva6_real, "make syn8" and scripts/run_real.sh syn_static16 syn8

VERILATOR ?= $(shell test -x /home/huyhuynh/tools/verilator/bin/verilator && echo /home/huyhuynh/tools/verilator/bin/verilator || echo verilator)
SRCS := ../../step1_baseline/cva6_l2_rtl_baseline/cva6_4core_l2_pkg.sv l2_syn_pkg.sv l2_sram_macros.sv \
	l2_tag_array.sv l2_data_array.sv l2_wb_buffer.sv l2_core.sv l2_axi_slave.sv ../rtl/l2_seg_power_ctrl.sv l2_subsystem.sv
SIM  := sim/l2_axi_mem.sv sim/l2_syn_sim.sv
MODEL := $(abspath ../../step2_gem5_model/src/cva6_rtl)
OBJ  := build/obj_random
SEEDS ?= 1 2 3 4
OPS   ?= 100000

.PHONY: lint random syn gls clean
lint:
	$(VERILATOR) --lint-only -Wall -Wno-UNUSED -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM -Wno-DECLFILENAME -Wno-SYNCASYNCNET \
		-Wno-PINCONNECTEMPTY $(SRCS) --top-module l2_subsystem

$(OBJ)/Vl2_syn_sim: $(SRCS) $(SIM) sim/tb_random.cpp $(MODEL)/cva6_rtl_model.cc Makefile
	mkdir -p build
	$(VERILATOR) --cc --exe --no-timing $(SRCS) $(SIM) $(abspath sim/tb_random.cpp) $(MODEL)/cva6_rtl_model.cc --top-module l2_syn_sim \
		-Wno-fatal -Wno-lint -Wno-style -O3 --x-initial unique --x-assign unique --unroll-count 1024 -CFLAGS "-std=c++17 -I$(MODEL)" \
		--Mdir $(OBJ) > build/verilate_random.log 2>&1 || { grep -A3 "%Error" build/verilate_random.log | head -40; exit 1; }
	$(MAKE) -s -j 2 -C $(OBJ) -f Vl2_syn_sim.mk OPT_FAST="-O3 -march=native" OPT_SLOW="-O1"

random: $(OBJ)/Vl2_syn_sim
	@set -e; for s in $$(seq 101 160); do $(OBJ)/Vl2_syn_sim +SEED=$$s +OPS=1500 +TAGS=200 +IDLE=$$(( s % 4 * 10 )) +WS_EN=$$(( s % 5 != 0 )); \
		done | tee build/lockstep.log | awk '/ERROR|FAIL|MODEL/ {bad = 1; print} {if (match($$0, /C\+\+ model [0-9]+/)) n += substr($$0, RSTART + 10, RLENGTH - 10)} \
		END {print NR " short runs in lockstep with the C++ model, " n " answers in the same cycle: " (bad ? "FAIL" : "ok"); exit bad}'
	@set -e; for s in $(SEEDS); do \
		$(OBJ)/Vl2_syn_sim +SEED=$$s +OPS=$(OPS) +TAGS=200 +IDLE=5; \
		$(OBJ)/Vl2_syn_sim +SEED=$$s +OPS=$(OPS) +BP=6 +MEM_STALL=8; \
		$(OBJ)/Vl2_syn_sim +SEED=$$s +OPS=$(OPS) +IDLE=20 +MEM_LAT=120 +MEM_STALL=3; done

syn:
	bash syn/run_syn.sh

# Gate-level: netlist of build/syn with zero-delay cell models, SRAM models of the RTL
GLS := build/obj_gls
gls:
	python3 syn/cell_models.py build/syn/cells.lib build/syn/netlist.v build/syn/cells.v
	$(VERILATOR) --cc --exe --no-timing l2_syn_pkg.sv l2_sram_macros.sv build/syn/cells.v build/syn/netlist.v \
		sim/l2_axi_mem.sv sim/l2_gls_sim.sv $(abspath sim/tb_random.cpp) $(MODEL)/cva6_rtl_model.cc --top-module l2_syn_sim \
		-Wno-fatal -Wno-lint -Wno-style -Wno-MODDUP -Wno-UNOPTFLAT -Wno-PINMISSING -O3 --output-split 20000 \
		-CFLAGS "-std=c++17 -I$(MODEL)" --Mdir $(GLS) > build/verilate_gls.log 2>&1 || { grep -A3 "%Error" build/verilate_gls.log | head -20; exit 1; }
	$(MAKE) -s -j 2 -C $(GLS) -f Vl2_syn_sim.mk OPT_FAST="-O1" OPT_SLOW="-O0" > /dev/null
	$(GLS)/Vl2_syn_sim +SEED=1 +OPS=3000
	$(GLS)/Vl2_syn_sim +SEED=2 +OPS=3000 +IDLE=20 +BP=6

clean:
	rm -rf build
