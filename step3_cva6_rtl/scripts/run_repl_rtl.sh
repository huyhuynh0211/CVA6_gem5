#!/usr/bin/env bash
# RTL check of seg_guard with every L1 / L2 replacement policy (./spec.md section 13.8).
#
#   bash step3_cva6_rtl/scripts/run_repl_rtl.sh                  all four, with and without sleep
#   bash step3_cva6_rtl/scripts/run_repl_rtl.sh drrip_fifo       one: <L1>_<L2>, L1 = rr | drrip,
#                                                                L2 = fifo | drrip
#
# Builds the RTL, runs the 12 benchmarks without the start-up stage and compares all 34 fields
# with golden/ (written by the C++ model that sweep_replacement.py uses). 12/12 = the numbers of
# the sweep are those of the RTL. Logs: step3_cva6_rtl/results/logs_repl. JOBS=.. VERILATOR=..
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "${ROOT}"
JOBS="${JOBS:-$(nproc)}"
TB=step3_cva6_rtl/tb
OUT=step3_cva6_rtl/results/logs_repl
GOLD=step3_cva6_rtl/golden
ELFS=step1_baseline/benchmarks/build_noclear
MSHR=a1_f1_w4_k16_m1_n16_v4
STATUS=0

[[ $# -gt 0 ]] || set -- rr_fifo rr_drrip drrip_fifo drrip_drrip
ls "${ELFS}"/bm*.elf > /dev/null 2>&1 || make -C step1_baseline/benchmarks

for combo in "$@"; do
    case "${combo}" in
        rr_fifo) l1=0 l2=0 ;;  rr_drrip) l1=0 l2=1 ;;
        drrip_fifo) l1=1 l2=0 ;;  drrip_drrip) l1=1 l2=1 ;;
        *) echo "unknown policy pair ${combo}"; exit 2 ;;
    esac
    for idle in 256 0; do
        name=seg; [[ ${idle} == 0 ]] && name=seg_awake
        golden="stageH_${name}_${combo}_noclear.csv"
        [[ ${combo} == rr_fifo ]] && golden="stageG_${name/seg/seg_guard}_noclear.csv"
        d="${OUT}/${name}_${combo}"
        make -s -C "${TB}" L1_REPL=${l1} L2_REPL=${l2} STREAM_WAYS=2 WS_POLICY=2 SG_IDLE=${idle} \
            PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16 L2_MODEL=1 N_MSHR=16 VICTIM_WB_CYCLES=4 \
            > /dev/null
        mkdir -p "${d}"
        ls "${ELFS}"/bm*.elf | xargs -P "${JOBS}" -I{} sh -c \
            'b=$(basename "$1" .elf); "$2" +ELF="$1" +WS_EN=1 > "$3/$b.log" 2>&1 || echo "[FAIL] $b"' \
            _ {} "${TB}/obj_dir_l1r${l1}_l2r${l2}_s2_${MSHR}_sg32_0_i${idle}_w2_n4_b8/Vcva6_4core_soc_ws_top" "${d}"
        printf '%-10s L1/L2 %-12s ' "${name}" "${combo}"
        python3 step3_cva6_rtl/scripts/check_golden.py --logs "${d}" \
            --golden "${GOLD}/${golden}" --mshr | tail -1 || STATUS=1
    done
done
exit ${STATUS}
