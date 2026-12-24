#!/usr/bin/env bash
# Path test of the L2 power controller: one short scenario per path (A to E), checked by the test itself.
#   bash step3_cva6_rtl/rtl_syn/sim/run_power_paths.sh
#   gtkwave step3_cva6_rtl/rtl_syn/build/power_paths.vcd step3_cva6_rtl/rtl_syn/sim/power_paths.gtkw
set -euo pipefail
cd "$(dirname "$0")/.."
V=${VERILATOR:-/home/huyhuynh/tools/verilator/bin/verilator}; [[ -x $V ]] || V=verilator
OUT=${OUT:-build}; mkdir -p "$OUT"
"$V" --cc --exe --build -j 4 --no-timing --trace --trace-max-array 32 --timescale 1ns/1ps -Wno-fatal -Wno-lint -Wno-style \
    -GSG_SEGS=8 -GWAKE_STALL=0 -GPERF_CNT=0 -CFLAGS -std=c++17 \
    ../../step1_baseline/cva6_l2_rtl_baseline/cva6_4core_l2_pkg.sv ../rtl/l2_seg_power_ctrl.sv \
    "$PWD/sim/tb_power_paths.cpp" --top-module l2_seg_power_ctrl --Mdir "$OUT/obj_paths" > "$OUT/power_paths.log" 2>&1 \
    || { grep -A3 "%Error" "$OUT/power_paths.log" | head -20; exit 1; }
"$OUT/obj_paths/Vl2_seg_power_ctrl" "$OUT/power_paths.vcd"
