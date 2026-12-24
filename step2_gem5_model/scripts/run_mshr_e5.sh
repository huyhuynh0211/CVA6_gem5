#!/usr/bin/env bash
# E5 grid of docs/plan_l2_mshr_fill_arbiter.md: L2_MODEL 1, 3 configurations x
# N_MSHR {8,16,32} x VICTIM_WB_CYCLES {2,4,10}, ELFs without the start-up stage.
#   OUT=step2_gem5_model/results_mshr_e5_noclear/gem5 \
#       bash step2_gem5_model/scripts/run_mshr_e5.sh
# Run names: m1_<cfg>_n<N>_v<V> (every run carries its N and V).
set -euo pipefail
ELFDIR="${ELFDIR:-step1_baseline/benchmarks/build_noclear}"
OUT="${OUT:?set OUT (output root)}"
JOBS="${JOBS:-$(nproc)}"
GEM5="${GEM5:-gem5/build/RISCV/gem5.fast}"
CFG="step2_gem5_model/configs/cva6_4core_rtl_baseline.py"
NS="${NS:-8 16 32}"
VS="${VS:-2 4 10}"

DRR="--l1-repl drrip --l2-repl drrip"
runs() {
    echo "static_w16_rr_fifo --l1-repl round_robin --l2-repl fifo --ws-policy static"
    echo "static_w16 ${DRR} --ws-policy static"
    echo "pa_f1_w4_k16 ${DRR} --ws-policy atd_dirty_aware --ws-atd-stream-ways 2 --l2-flush-sets 1 --l2-flush-wb-cycles 4 --l2-flush-starve 16"
}

JOBFILE="$(mktemp)"
trap 'rm -f "${JOBFILE}"' EXIT
while read -r cfg flags; do
    for n in ${NS}; do for v in ${VS}; do
        for elf in "${ELFDIR}"/bm*.elf; do
            echo "m1_${cfg}_n${n}_v${v} $(basename "${elf}" .elf) ${flags} --l2-model 1 --l2-port-arb 1 --l2-mshrs ${n} --l2-victim-wb-cycles ${v}"
        done
    done; done
done < <(runs) > "${JOBFILE}"
echo "[mshr_e5] ELFDIR=${ELFDIR} -> ${OUT} ($(wc -l < "${JOBFILE}") runs, ${JOBS} jobs)"

export OUT ELFDIR GEM5 CFG
xargs -r -P "${JOBS}" -L 1 bash -c '
    run=$0; bm=$1; shift
    d="${OUT}/${run}"; mkdir -p "${d}"
    m=$(mktemp -d)
    "${GEM5}" -d "${m}" "${CFG}" --elf "${ELFDIR}/${bm}.elf" "$@" > "${d}/${bm}.log" 2>&1 \
        || echo "[mshr_e5] FAIL ${run} ${bm}"
    rm -rf "${m}"' < "${JOBFILE}"
echo "[mshr_e5] done"
