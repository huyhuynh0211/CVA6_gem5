#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - gem5 runs of the L2 MSHR + 4-source port arbiter
# (docs/plan_l2_mshr_fill_arbiter.md).
#
#   MODE=regress  --l2-model 0, the 7 configurations of the step-3 golden files
#                 (V2): static_w16_rr_fifo, validation_atd_rr_fifo, static_w16,
#                 atd_dirty_aware, atd_stream2, pa_f1_w4_k16 (golden/*_noclear.csv)
#   MODE=sweep    the 11 configurations of E1-E4 (V3 uses the m1_* ones):
#                   m0_/m1_ static_w16_rr_fifo, static_w16    (E1, no shutdown)
#                   m0_/m1_ atd_stream2, pa_f1_w4_k16          (E2)
#                   m1_pa_f1_w4_k16_n4, _n16                   (E3, N_MSHR)
#                   m1_pa_f1_w4_k16_v4                         (E4, victim read)
#                 --l2-model 1 needs --l2-port-arb 1 and a way-shutdown policy:
#                 m1_static_* = static 16 ways, m1_atd_stream2 = default flush
#                 parameters (16 sets per slot, no write-back slots, K 16)
#
#   ELFDIR  benchmark ELFs (default step1_baseline/benchmarks/build_noclear,
#           no start-up stage)
#   OUT     output root; logs go to $OUT/<run>/<bm>.log
#   JOBS    parallel gem5 processes (default nproc)
#
#   MODE=sweep OUT=step2_gem5_model/results_mshr/gem5 bash step2_gem5_model/scripts/run_mshr.sh

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "${ROOT_DIR}"
MODE="${MODE:-sweep}"
ELFDIR="${ELFDIR:-step1_baseline/benchmarks/build_noclear}"
OUT="${OUT:?set OUT (output root)}"
JOBS="${JOBS:-$(nproc)}"
GEM5="${GEM5:-gem5/build/RISCV/gem5.fast}"
CFG="step2_gem5_model/configs/cva6_4core_rtl_baseline.py"

RRF="--l1-repl round_robin --l2-repl fifo"
DRR="--l1-repl drrip --l2-repl drrip"
FINAL="${DRR} --ws-policy atd_dirty_aware --ws-atd-stream-ways 2"
PA="--l2-port-arb 1 --l2-flush-sets 1 --l2-flush-wb-cycles 4 --l2-flush-starve 16"
M1="--l2-model 1 --l2-port-arb 1"

runs() {
    case "${MODE}" in
      regress)
        echo "static_w16_rr_fifo ${RRF} --ws-policy static"
        echo "validation_atd_rr_fifo ${RRF} --ws-policy atd_dirty_aware"
        echo "static_w16 ${DRR} --ws-policy static"
        echo "atd_dirty_aware ${DRR} --ws-policy atd_dirty_aware"
        echo "atd_stream2 ${FINAL}"
        echo "pa_f1_w4_k16 ${FINAL} ${PA}"
        ;;
      sweep)
        echo "m0_static_w16_rr_fifo ${RRF} --ws-policy static"
        echo "m1_static_w16_rr_fifo ${RRF} --ws-policy static ${M1}"
        echo "m0_static_w16 ${DRR} --ws-policy static"
        echo "m1_static_w16 ${DRR} --ws-policy static ${M1}"
        echo "m0_atd_stream2 ${FINAL} --ws-trace"
        echo "m1_atd_stream2 ${FINAL} ${M1} --ws-trace"
        echo "m0_pa_f1_w4_k16 ${FINAL} ${PA} --ws-trace"
        echo "m1_pa_f1_w4_k16 ${FINAL} ${PA} --l2-model 1 --ws-trace"
        echo "m1_pa_f1_w4_k16_n4 ${FINAL} ${PA} --l2-model 1 --l2-mshrs 4"
        echo "m1_pa_f1_w4_k16_n16 ${FINAL} ${PA} --l2-model 1 --l2-mshrs 16"
        echo "m1_pa_f1_w4_k16_v4 ${FINAL} ${PA} --l2-model 1 --l2-victim-wb-cycles 4"
        ;;
      *) echo "unknown MODE ${MODE}" >&2; exit 1 ;;
    esac
}

JOBFILE="$(mktemp)"
trap 'rm -f "${JOBFILE}"' EXIT
while read -r run flags; do
    for elf in "${ELFDIR}"/bm*.elf; do
        echo "${run} $(basename "${elf}" .elf) ${flags}"
    done
done < <(runs) > "${JOBFILE}"
echo "[mshr] MODE=${MODE} ELFDIR=${ELFDIR} -> ${OUT} ($(wc -l < "${JOBFILE}") runs, ${JOBS} jobs)"

export OUT ELFDIR GEM5 CFG
xargs -r -P "${JOBS}" -L 1 bash -c '
    run=$0; bm=$1; shift
    d="${OUT}/${run}"; mkdir -p "${d}"
    m=$(mktemp -d)
    "${GEM5}" -d "${m}" "${CFG}" --elf "${ELFDIR}/${bm}.elf" "$@" > "${d}/${bm}.log" 2>&1 \
        || echo "[mshr] FAIL ${run} ${bm}"
    rm -rf "${m}"' < "${JOBFILE}"
echo "[mshr] done"
