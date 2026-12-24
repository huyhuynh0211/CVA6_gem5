#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - Step 2 sweep on the RTL-faithful gem5 baseline:
#   static L2 ways x L1 replacement x L2 replacement x 12 benchmarks.
# Logs: results_sweep/noclear/<engine>/w<W>/<L1>__<L2>/<bm>.log (CSV_LINE as the RTL)
# then scripts/summarize_sweep.py picks the best configurations.
#
#   bash step2_gem5_model/scripts/sweep_step2_rtl.sh                 # gem5, full sweep
#   ENGINE=selftest bash step2_gem5_model/scripts/sweep_step2_rtl.sh # same models, no gem5
#   WAYS_LIST="16 8" L1_LIST="round_robin" L2_LIST="fifo lru srrip" JOBS=8 bash ...
#   SEED=3 ...   re-seeds random/brrip/drrip (results_sweep/noclear/<engine>_seed3)
#   CONFIGS="16:random:brrip 8:round_robin:srrip" ...  explicit list instead of
#                the WAYS_LIST x L1_LIST x L2_LIST product (e.g. a seed check)
#
# ENGINE=gem5 runs configs/cva6_4core_rtl_baseline.py; ENGINE=selftest runs the
# stand-alone build of the same block models (src/cva6_rtl/cva6_rtl_model.*),
# which gives identical numbers and is ~10x faster.

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
STEP2_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
ROOT_DIR="$(cd "${STEP2_DIR}/.." && pwd)"
ENGINE="${ENGINE:-gem5}"
GEM5_BIN="${GEM5_BIN:-${ROOT_DIR}/gem5/build/RISCV/gem5.fast}"
CONFIG="${STEP2_DIR}/configs/cva6_4core_rtl_baseline.py"
BENCH_DIR="${ROOT_DIR}/step1_baseline/benchmarks/build_noclear"
SEED="${SEED:-0}"
SUFFIX=""
[[ "${SEED}" == 0 ]] || SUFFIX="_seed${SEED}"
OUT="${OUT:-${STEP2_DIR}/results_sweep/noclear/${ENGINE}${SUFFIX}}"
JOBS="${JOBS:-$(nproc)}"
ALL_REPL="round_robin fifo lru tree_plru nru srrip brrip drrip random"
WAYS_LIST="${WAYS_LIST:-16 12 8 4 2}"
L1_LIST="${L1_LIST:-${ALL_REPL}}"
L2_LIST="${L2_LIST:-${ALL_REPL}}"
BENCHMARKS="${BENCHMARKS:-bm01_coremark bm02_dhrystone bm03_matmul bm04_spmv bm05_qsort_rsort bm06_vvadd bm07_memcpy bm08_l2_light_1core bm09_l2_medium_2cores bm10_l2_heavy_4cores bm11_l2_stream_mix bm12_l2_dynamic_4phases}"
PY="${PY:-$( [[ -x "${ROOT_DIR}/.venv/bin/python" ]] && echo "${ROOT_DIR}/.venv/bin/python" || echo python3 )}"

case "${ENGINE}" in
  gem5)
    if [[ ! -x "${GEM5_BIN}" ]] || ! grep -qa Cva6SharedL2 "${GEM5_BIN}"; then
        echo "[ERROR] ${GEM5_BIN} missing or built without the CVA6 RTL blocks:"
        echo "  python3 ${STEP2_DIR}/src/apply_cva6_rtl_patch.py"
        echo "  (cd ${ROOT_DIR}/gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j\$(nproc))"
        exit 1
    fi ;;
  selftest)
    SRC="${STEP2_DIR}/src/cva6_rtl"
    SELFTEST_BIN="${OUT}/cva6_rtl_selftest"
    mkdir -p "${OUT}"
    g++ -O2 -std=c++17 -I"${SRC}" "${SRC}/selftest/cva6_rtl_selftest.cpp" \
        "${SRC}/cva6_rtl_model.cc" "${SRC}/cva6_real_model.cc" -o "${SELFTEST_BIN}" ;;
  *) echo "[ERROR] ENGINE must be gem5 or selftest"; exit 1 ;;
esac

JOBFILE="$(mktemp)"
trap 'rm -f "${JOBFILE}"' EXIT
if [[ -n "${CONFIGS:-}" ]]; then
    for c in ${CONFIGS}; do
        IFS=: read -r W L1 L2 <<< "${c}"
        for bm in ${BENCHMARKS}; do echo "${W} ${L1} ${L2} ${bm}" >> "${JOBFILE}"; done
    done
else
    for W in ${WAYS_LIST}; do for L1 in ${L1_LIST}; do for L2 in ${L2_LIST}; do
        for bm in ${BENCHMARKS}; do
            echo "${W} ${L1} ${L2} ${bm}" >> "${JOBFILE}"
        done
    done; done; done
fi
TOTAL=$(wc -l < "${JOBFILE}")
echo "[SWEEP] ${ENGINE}: ${TOTAL} runs, ${JOBS} in parallel -> ${OUT}"

run_one() {
    local W="$1" L1="$2" L2="$3" bm="$4"
    local dir="${OUT}/w${W}/${L1}__${L2}"
    local log="${dir}/${bm}.log"
    mkdir -p "${dir}"
    if [[ -f "${log}" ]] && grep -q '^CSV_LINE' "${log}"; then return 0; fi
    local elf="${BENCH_DIR}/${bm}.elf"
    if [[ "${ENGINE}" == "gem5" ]]; then
        local m5dir; m5dir="$(mktemp -d)"
        "${GEM5_BIN}" -d "${m5dir}" "${CONFIG}" --elf "${elf}" --l2-ways "${W}" \
            --l1-repl "${L1}" --l2-repl "${L2}" --repl-seed "${SEED}" > "${log}" 2>&1 || true
        if [[ -n "${KEEP_STATS:-}" ]]; then cp "${m5dir}/stats.txt" "${dir}/${bm}.stats.txt" 2>/dev/null || true; fi
        rm -rf "${m5dir}"
    else
        "${SELFTEST_BIN}" "${elf}" "${W}" "${L1}" "${L2}" "${SEED}" > "${log}" 2>&1 || true
    fi
    grep -q '^CSV_LINE' "${log}" || echo "[WARN] no result: ${log}"
}
export -f run_one
export ENGINE SEED OUT BENCH_DIR GEM5_BIN CONFIG SELFTEST_BIN="${SELFTEST_BIN:-}" KEEP_STATS="${KEEP_STATS:-}"

xargs -P "${JOBS}" -L 1 bash -c 'run_one "$@"' _ < "${JOBFILE}"

if [[ -z "${NO_SUMMARY:-}" && -z "${CONFIGS:-}" && "${SEED}" == 0 ]]; then
    "${PY}" "${SCRIPT_DIR}/summarize_sweep.py" --sweep "${OUT}"
fi
