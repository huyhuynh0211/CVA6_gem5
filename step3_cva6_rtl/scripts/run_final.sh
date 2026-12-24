#!/usr/bin/env bash
# Build and check the final configuration (./spec.md section 12):
# L1 round-robin, L2 FIFO, way shutdown footprint_guard.
#
#   bash step3_cva6_rtl/scripts/run_final.sh          both L2 models
#   bash step3_cva6_rtl/scripts/run_final.sh old      fill in the grant cycle (L2_MODEL 0)
#   bash step3_cva6_rtl/scripts/run_final.sh mshr     MSHR + fill engine (L2_MODEL 1)
#   bash step3_cva6_rtl/scripts/run_final.sh seg      seg_guard (./spec.md section 13), MSHR L2:
#                                                     power switches + retention sleep, and
#                                                     power switches only
#
# Runs the 12 benchmarks without the start-up stage (step1_baseline/benchmarks/build_noclear),
# compares every field with golden/*_noclear.csv and writes step3_cva6_rtl/results/final_summary.md
# (seg: seg_guard_summary.md). VERILATOR=... selects the Verilator binary.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "${ROOT}"
WHAT="${1:-all}"
JOBS="${JOBS:-$(nproc)}"
TB=step3_cva6_rtl/tb
OUT=step3_cva6_rtl/results/logs_final
GOLD=step3_cva6_rtl/golden
ELFS=step1_baseline/benchmarks/build_noclear
FG=fg2_1_1
STATUS=0

if ! ls "${ELFS}"/bm*.elf > /dev/null 2>&1; then
    make -C step1_baseline/benchmarks
fi

run_model() {      # <name> <make target> <obj_dir> <golden file> <extra check flag>
    local d="${OUT}/$1"
    make -C "${TB}" "$2"
    mkdir -p "${d}"
    ls "${ELFS}"/bm*.elf | xargs -P "${JOBS}" -I{} sh -c \
        'b=$(basename "$1" .elf); "$2" +ELF="$1" +WS_EN=1 > "$3/$b.log" 2>&1 || echo "[FAIL] $b"' \
        _ {} "${TB}/$3/Vcva6_4core_soc_ws_top" "${d}"
    python3 step3_cva6_rtl/scripts/check_golden.py --logs "${d}" \
        --golden "${GOLD}/$4" "$5" | tail -1 || STATUS=1
}

[[ ${WHAT} == all || ${WHAT} == old ]] && \
    run_model old final "obj_dir_l1r0_l2r0_s2_${FG}" stageF_final_rrfifo_fg_noclear.csv --extra
[[ ${WHAT} == all || ${WHAT} == mshr ]] && \
    run_model mshr final_mshr "obj_dir_l1r0_l2r0_s2_a1_f1_w4_k16_m1_n16_v4_${FG}" \
        stageF_final_rrfifo_fg_mshr_noclear.csv --mshr

if [[ ${WHAT} == seg ]]; then
    MSHR_DIR=obj_dir_l1r0_l2r0_s2_a1_f1_w4_k16_m1_n16_v4
    run_model seg seg "${MSHR_DIR}_sg32_0_i256_w2_n4_b8" stageG_seg_guard_noclear.csv --mshr
    run_model seg_awake seg_awake "${MSHR_DIR}_sg32_0_i0_w2_n4_b8" stageG_seg_guard_awake_noclear.csv --mshr
    python3 step3_cva6_rtl/scripts/summarize_final.py --logs "${OUT}" --golden "${GOLD}" \
        --models seg,seg_awake --out step3_cva6_rtl/results/seg_guard_summary.md || STATUS=1
    exit ${STATUS}
fi

python3 step3_cva6_rtl/scripts/summarize_final.py --logs "${OUT}" --golden "${GOLD}" \
    --out step3_cva6_rtl/results/final_summary.md || STATUS=1
exit ${STATUS}
