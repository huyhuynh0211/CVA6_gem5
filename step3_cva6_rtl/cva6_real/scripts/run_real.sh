#!/usr/bin/env bash
# Benchmarks without the start-up stage on 4 real CVA6 cores (cva6.sv), always-on L2 vs controllers.
#
#   bash step3_cva6_rtl/cva6_real/scripts/run_real.sh                  static16 seg8 (./spec.md section 0)
#   bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8   L2 of ../rtl_syn (synthesizable)
#   bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg8 seg seg_awake fg atd
#   BENCH="bm02 bm08" JOBS=4 bash step3_cva6_rtl/cva6_real/scripts/run_real.sh
#   BENCH=bm07 SEEDS="1 2 3 4" bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg8
#
# static16 = 16 ways always on (the seg8 binary with +WS_EN=0), syn_static16 the same for syn8. SEEDS: runs with +JITTER=<seed>
# (random one-cycle holds at the L2) instead of the plain run, to separate the effect of a
# controller on the run time from the interleaving of the cores. Logs: cva6_real/results/<config>/
# or results/jitter/<config>_<seed>/, table: cva6_real/results/summary.md.
# JOBS = simulations in parallel, BUILD_JOBS = compiler processes.
set -euo pipefail

HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
ROOT="$(cd "${HERE}/../.." && pwd)"
JOBS="${JOBS:-$(nproc)}"
BENCH="${BENCH:-bm}"
SEEDS="${SEEDS:-0}"
ELFS="${ROOT}/step1_baseline/benchmarks/build_noclear"
OUT="${OUT:-${HERE}/results}"
TOP=Vcva6_4core_soc_ws_top

[[ $# -gt 0 ]] || set -- static16 seg8
ls "${ELFS}"/bm*.elf > /dev/null 2>&1 || make -C "${ROOT}/step1_baseline/benchmarks"

for cfg in "$@"; do
    t=${cfg/static16/seg8}; t=${t/syn_seg8/syn8}
    make -s --no-print-directory -C "${HERE}" JOBS="${BUILD_JOBS:-2}" "${t}"
done

# longest benchmarks first, so that the last ones do not run alone
list=$(mktemp); trap 'rm -f "${list}"' EXIT
for b in bm03 bm05 bm11 bm01 bm04 bm06 bm12 bm10 bm07 bm09 bm08 bm02; do
    for p in ${BENCH}; do
        [[ ${b} == ${p}* ]] || continue
        for cfg in "$@"; do
            bin=${cfg/static16/seg8}; bin=${bin/syn_seg8/syn8}; en=1; [[ ${cfg} == *static16 ]] && en=0
            for s in ${SEEDS}; do
                d="${OUT}/${cfg}"; [[ ${s} == 0 ]] || d="${OUT}/jitter/${cfg}_${s}"
                mkdir -p "${d}"
                echo "$(ls "${ELFS}/${b}"*.elf) ${HERE}/build/obj_${bin}/${TOP} ${en} ${d} ${s}"
            done
        done
    done
done > "${list}"
echo "$(wc -l < "${list}") simulations, ${JOBS} in parallel"
xargs -a "${list}" -P "${JOBS}" -L1 sh -c '
    b=$(basename "$1" .elf); s=$(date +%s)
    "$2" +ELF="$1" +WS_EN="$3" +MAX_CYCLES=50000000 +JITTER="$5" > "$4/$b.log" 2>&1 && r=PASS || r=FAIL
    printf "%-12s %-24s %s %5d s\n" "$(basename "$4")" "$b" "$r" $(( $(date +%s) - s ))' _

python3 "${HERE}/scripts/summarize_real.py" --logs "${OUT}" --out "${OUT}/summary.md"
