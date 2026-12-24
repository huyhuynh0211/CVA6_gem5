#!/usr/bin/env bash
# Synthesis of l2_subsystem with Yosys + ABC on an open 45 nm cell library (Nangate, typical corner)
# and pre-layout timing with OpenSTA. The SRAM macros stay black boxes (timing model: sram_lib.py).
#
#   bash step3_cva6_rtl/rtl_syn/syn/run_syn.sh                 about 5 minutes
#   STA=/path/to/sta CLK_PERIOD=1.0 bash .../run_syn.sh        with timing
#
# Needs: pip install pyosys  (Yosys with the slang front end). OpenSTA is optional.
# The library is downloaded once from OpenROAD-flow-scripts into build/syn/.
# Result: syn/report/ (summary.txt, area.rpt, ff.rpt, check.rpt, timing.rpt).
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."
W=build/syn; mkdir -p "$W" syn/report
PY="${PY:-python3}"
STA="${STA:-$(command -v sta || true)}"
export CLK_PERIOD="${CLK_PERIOD:-1.0}"
URL=https://raw.githubusercontent.com/The-OpenROAD-Project/OpenROAD-flow-scripts/master/flow/platforms/nangate45/lib/NangateOpenCellLibrary_typical.lib
[[ -s "$W/cells.lib" ]] || curl -sSfL -o "$W/cells.lib" "${URL}"
cp ../../step1_baseline/cva6_l2_rtl_baseline/cva6_4core_l2_pkg.sv ../rtl/l2_seg_power_ctrl.sv ./*.sv \
   syn/{syn.ys,abc.script,abc.constr,sta.tcl,l2_subsystem.sdc} "$W"/
"${PY}" syn/sram_lib.py "$W/sram.lib"
cd "$W"
"${PY}" ../../syn/yosys_run.py syn.ys > yosys.log 2>&1 || { tail -5 yosys.log; exit 1; }
[[ -n "${STA}" ]] && "${STA}" -no_splash -exit sta.tcl > timing.rpt 2>&1 || true
"${PY}" ../../syn/summary.py . | tee ../../syn/report/summary.txt
for f in area.rpt ff.rpt check.rpt timing.rpt; do
    if [[ -s $f ]]; then head -n 150 "$f" > "../../syn/report/$f"; fi
done
