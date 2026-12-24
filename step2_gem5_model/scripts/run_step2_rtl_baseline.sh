#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - block-level gem5 baseline calibrated to the Step-1 RTL.
# Runs the 12 step1 bare-metal ELFs with configs/cva6_4core_rtl_baseline.py and
# compares every result with step1_baseline/results/step1_baseline_summary.csv.
#
#   WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_baseline.sh
#   L1_REPL=lru L2_REPL=lru bash ...   (sensitivity; RTL = round_robin / fifo)
#   GEM5_BIN=gem5/build/RISCV/gem5.opt BENCHMARKS="bm01_coremark" bash ...

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
STEP2_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
ROOT_DIR="$(cd "${STEP2_DIR}/.." && pwd)"
GEM5_BIN="${GEM5_BIN:-${ROOT_DIR}/gem5/build/RISCV/gem5.fast}"
PY="${PY:-$( [[ -x "${ROOT_DIR}/.venv/bin/python" ]] && echo "${ROOT_DIR}/.venv/bin/python" || echo python3 )}"
BENCH_DIR="${ROOT_DIR}/step1_baseline/benchmarks/build_noclear"
CONFIG="${STEP2_DIR}/configs/cva6_4core_rtl_baseline.py"
OUT_ROOT="${STEP2_DIR}/results_rtl_baseline"
LOGS_DIR="${OUT_ROOT}/logs"
WAYS="${WAYS:-16}"
L1_REPL="${L1_REPL:-round_robin}"   # RTL baseline: L1 round-robin (l1x_rr)
L2_REPL="${L2_REPL:-fifo}"          #               L2 FIFO (free_way + rr_ptr)
BENCHMARKS="${BENCHMARKS:-bm01_coremark bm02_dhrystone bm03_matmul bm04_spmv bm05_qsort_rsort bm06_vvadd bm07_memcpy bm08_l2_light_1core bm09_l2_medium_2cores bm10_l2_heavy_4cores bm11_l2_stream_mix bm12_l2_dynamic_4phases}"

if [[ ! -x "${GEM5_BIN}" ]] || ! grep -qa Cva6SharedL2 "${GEM5_BIN}"; then
    echo "[ERROR] ${GEM5_BIN} missing or built without the CVA6 RTL blocks. Run:"
    echo "  python3 ${STEP2_DIR}/src/apply_cva6_rtl_patch.py"
    echo "  (cd ${ROOT_DIR}/gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j\$(nproc))"
    exit 1
fi
if [[ ! -d "${BENCH_DIR}" ]]; then
    echo "[INFO] Building the step1 bare-metal benchmarks..."
    make -C "${ROOT_DIR}/step1_baseline/benchmarks"
fi

TAG="gem5_rtl"
if [[ "${L1_REPL}/${L2_REPL}" != "round_robin/fifo" ]]; then
    LOGS_DIR="${OUT_ROOT}/logs_${L1_REPL}_${L2_REPL}"
    TAG="gem5_rtl_${L1_REPL}_${L2_REPL}"
fi
mkdir -p "${LOGS_DIR}"
for bm in ${BENCHMARKS}; do
    ELF="${BENCH_DIR}/${bm}.elf"
    RUN_DIR="${OUT_ROOT}/m5out/${TAG}/${bm}_w${WAYS}"
    LOG="${LOGS_DIR}/${bm}_w${WAYS}.log"
    echo "[RUN] ${bm} (L2 ways = ${WAYS}, replacement L1=${L1_REPL} L2=${L2_REPL})"
    if ! "${GEM5_BIN}" -d "${RUN_DIR}" "${CONFIG}" --elf "${ELF}" --l2-ways "${WAYS}" \
            --l1-repl "${L1_REPL}" --l2-repl "${L2_REPL}" > "${LOG}" 2>&1; then
        echo "[WARN] ${bm}: gem5 exited with an error, see ${LOG}"
    fi
    grep -E "SoC Cycles|ROI \(after|Verdict" "${LOG}" | sed 's/^/      /' || true
done

"${PY}" "${SCRIPT_DIR}/compare_gem5_vs_rtl.py" --logs "${LOGS_DIR}" --ways "${WAYS}" --tag "${TAG}" --out-dir "${OUT_ROOT}"
