#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - gem5 runs of the L2 internal port arbiter (docs/plan_l2_port_arbiter.md).
#
#   MODE=regress  the 5 configurations of the step-3 golden files, default port
#                 arbiter parameters (V2):
#                   static_w16_rr_fifo, validation_atd_rr_fifo, static_w16,
#                   atd_dirty_aware, atd_stream2
#   MODE=sweep    final configuration (DRRIP, atd_dirty_aware, stream 2) with the
#                 port-arbiter sweep pa_* + the references static_w16,
#                 static_w16_rr_fifo, atd_stream2 (E1)
#   MODE=d        the three RTL cross-check sets pa_f1_w4_k16 (D1),
#                 pa_f16_w0_k0 (D2), pf_f4_w2 (D3) (V5)
#   MODE=v4       static_w16 with the port arbiter on (way shutdown off, V4)
#
#   ELFDIR  benchmark ELFs (default step1_baseline/benchmarks/build_noclear,
#           no start-up stage)
#   OUT     output root; logs go to $OUT/<run>/<bm>.log
#   JOBS    parallel gem5 processes (default nproc)
#
#   MODE=regress OUT=step2_gem5_model/results_portarb_regress/gem5 \
#       bash step2_gem5_model/scripts/run_portarb.sh

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "${ROOT_DIR}"
MODE="${MODE:-regress}"
ELFDIR="${ELFDIR:-step1_baseline/benchmarks/build_noclear}"
OUT="${OUT:?set OUT (output root)}"
JOBS="${JOBS:-$(nproc)}"
GEM5="${GEM5:-gem5/build/RISCV/gem5.fast}"
CFG="step2_gem5_model/configs/cva6_4core_rtl_baseline.py"

FINAL="--l1-repl drrip --l2-repl drrip --ws-policy atd_dirty_aware --ws-atd-stream-ways 2"
RRF="--l1-repl round_robin --l2-repl fifo"
DRR="--l1-repl drrip --l2-repl drrip"

runs() {
    case "${MODE}" in
      regress)
        echo "static_w16_rr_fifo ${RRF} --ws-policy static"
        echo "validation_atd_rr_fifo ${RRF} --ws-policy atd_dirty_aware"
        echo "static_w16 ${DRR} --ws-policy static"
        echo "atd_dirty_aware ${DRR} --ws-policy atd_dirty_aware"
        echo "atd_stream2 ${FINAL}"
        ;;
      sweep)
        echo "static_w16_rr_fifo ${RRF} --ws-policy static"
        echo "static_w16 ${DRR} --ws-policy static"
        echo "atd_stream2 ${FINAL} --ws-trace"
        for p in "16 0 16" "1 0 16" "1 4 16" "1 8 16" "1 4 0" "1 4 64"; do
            set -- ${p}
            echo "pa_f$1_w$2_k$3 ${FINAL} --ws-trace --l2-port-arb 1 --l2-flush-sets $1 --l2-flush-wb-cycles $2 --l2-flush-starve $3"
        done
        ;;
      d)
        echo "pa_f1_w4_k16 ${FINAL} --l2-port-arb 1 --l2-flush-sets 1 --l2-flush-wb-cycles 4 --l2-flush-starve 16"
        echo "pa_f16_w0_k0 ${FINAL} --l2-port-arb 1 --l2-flush-sets 16 --l2-flush-wb-cycles 0 --l2-flush-starve 0"
        echo "pf_f4_w2 ${FINAL} --l2-port-arb 0 --l2-flush-sets 4 --l2-flush-wb-cycles 2"
        ;;
      v4)
        echo "static_w16_pa_f1_w4 ${DRR} --ws-policy static --l2-port-arb 1 --l2-flush-sets 1 --l2-flush-wb-cycles 4"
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
echo "[portarb] MODE=${MODE} ELFDIR=${ELFDIR} -> ${OUT} ($(wc -l < "${JOBFILE}") runs, ${JOBS} jobs)"

export OUT ELFDIR GEM5 CFG
xargs -r -P "${JOBS}" -L 1 bash -c '
    run=$0; bm=$1; shift
    d="${OUT}/${run}"; mkdir -p "${d}"
    m=$(mktemp -d)
    "${GEM5}" -d "${m}" "${CFG}" --elf "${ELFDIR}/${bm}.elf" "$@" > "${d}/${bm}.log" 2>&1 \
        || echo "[portarb] FAIL ${run} ${bm}"
    rm -rf "${m}"' < "${JOBFILE}"
echo "[portarb] done"
