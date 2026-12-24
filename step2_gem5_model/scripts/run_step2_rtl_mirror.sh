#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - gem5 baseline calibrated to the Step-1 RTL (Cva6RtlMirror).
# Runs the 12 step1 bare-metal ELFs on 4x RiscvTimingSimpleCPU + Cva6RtlMirror
# and compares every result with step1_baseline/results/step1_baseline_summary.csv.
#
#   WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_mirror.sh
#   GEM5_BIN=gem5/build/RISCV/gem5.opt BENCHMARKS="bm01_coremark" bash ...

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
STEP2_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
ROOT_DIR="$(cd "${STEP2_DIR}/.." && pwd)"
GEM5_BIN="${GEM5_BIN:-${ROOT_DIR}/gem5/build/RISCV/gem5.fast}"
PY="${PY:-$( [[ -x "${ROOT_DIR}/.venv/bin/python" ]] && echo "${ROOT_DIR}/.venv/bin/python" || echo python3 )}"
BENCH_DIR="${ROOT_DIR}/step1_baseline/benchmarks/build_noclear"
CONFIG="${STEP2_DIR}/configs/cva6_4core_rtl_mirror.py"
OUT_ROOT="${STEP2_DIR}/results_rtl_mirror"
LOGS_DIR="${OUT_ROOT}/logs"
WAYS="${WAYS:-16}"
BENCHMARKS="${BENCHMARKS:-bm01_coremark bm02_dhrystone bm03_matmul bm04_spmv bm05_qsort_rsort bm06_vvadd bm07_memcpy bm08_l2_light_1core bm09_l2_medium_2cores bm10_l2_heavy_4cores bm11_l2_stream_mix bm12_l2_dynamic_4phases}"

if [[ ! -x "${GEM5_BIN}" ]]; then
    echo "[ERROR] ${GEM5_BIN} not found. Install the mirror and rebuild gem5:"
    echo "  python3 ${STEP2_DIR}/src/apply_rtl_mirror_patch.py"
    echo "  cd ${ROOT_DIR}/gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j4 --linker=lld"
    exit 1
fi
if ! grep -qa Cva6RtlMirror "${GEM5_BIN}"; then
    echo "[ERROR] ${GEM5_BIN} does not contain Cva6RtlMirror. Run:"
    echo "  python3 ${STEP2_DIR}/src/apply_rtl_mirror_patch.py && cd ${ROOT_DIR}/gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j4 --linker=lld"
    exit 1
fi
if [[ ! -d "${BENCH_DIR}" ]]; then
    echo "[INFO] Building the step1 bare-metal benchmarks..."
    make -C "${ROOT_DIR}/step1_baseline/benchmarks"
fi

mkdir -p "${LOGS_DIR}"
for bm in ${BENCHMARKS}; do
    ELF="${BENCH_DIR}/${bm}.elf"
    RUN_DIR="${OUT_ROOT}/m5out/${bm}_w${WAYS}"
    LOG="${LOGS_DIR}/${bm}_w${WAYS}.log"
    echo "[RUN] ${bm} (L2 ways = ${WAYS})"
    if ! "${GEM5_BIN}" -d "${RUN_DIR}" "${CONFIG}" --elf "${ELF}" --l2-ways "${WAYS}" > "${LOG}" 2>&1; then
        echo "[WARN] ${bm}: gem5 exited with an error, see ${LOG}"
    fi
    grep -E "SoC Cycles|ROI \(after|Verdict" "${LOG}" | sed 's/^/      /' || true
done

"${PY}" "${SCRIPT_DIR}/compare_rtl_mirror_vs_rtl.py" --logs "${LOGS_DIR}" --ways "${WAYS}" --tag gem5_rtlmirror
