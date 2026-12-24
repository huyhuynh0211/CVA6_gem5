#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - stand-alone check of the block models used by the gem5 baseline
# (no gem5 build needed). A small RV64IMA ISS with the TimingSimpleCPU protocol
# drives CoreFetchTiming -> L1I/L1D -> L2 arbiter -> shared L2, wired like
# configs/cva6_4core_rtl_baseline.py; results must equal the Step-1 RTL.

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
STEP2_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
ROOT_DIR="$(cd "${STEP2_DIR}/.." && pwd)"
SRC="${STEP2_DIR}/src/cva6_rtl"
OUT_ROOT="${STEP2_DIR}/results_rtl_baseline/selftest"
LOGS_DIR="${OUT_ROOT}/logs"
BIN="${OUT_ROOT}/cva6_rtl_selftest"
WAYS="${WAYS:-16}"
L1_REPL="${L1_REPL:-round_robin}"   # RTL baseline: L1 round-robin (l1x_rr)
L2_REPL="${L2_REPL:-fifo}"          #               L2 FIFO (free_way + rr_ptr)
PY="${PY:-$( [[ -x "${ROOT_DIR}/.venv/bin/python" ]] && echo "${ROOT_DIR}/.venv/bin/python" || echo python3 )}"

TAG="selftest"
if [[ "${L1_REPL}/${L2_REPL}" != "round_robin/fifo" ]]; then
    LOGS_DIR="${OUT_ROOT}/logs_${L1_REPL}_${L2_REPL}"
    TAG="selftest_${L1_REPL}_${L2_REPL}"
fi
mkdir -p "${LOGS_DIR}"
g++ -O2 -std=c++17 -I"${SRC}" "${SRC}/selftest/cva6_rtl_selftest.cpp" "${SRC}/cva6_rtl_model.cc" "${SRC}/cva6_real_model.cc" -o "${BIN}"
for elf in "${ROOT_DIR}"/step1_baseline/benchmarks/build_noclear/bm*.elf; do
    bm="$(basename "${elf}" .elf)"
    "${BIN}" "${elf}" "${WAYS}" "${L1_REPL}" "${L2_REPL}" > "${LOGS_DIR}/${bm}_w${WAYS}.log" || echo "[WARN] ${bm} did not finish"
    sed -n 2p "${LOGS_DIR}/${bm}_w${WAYS}.log"
done
"${PY}" "${SCRIPT_DIR}/compare_gem5_vs_rtl.py" --logs "${LOGS_DIR}" --ways "${WAYS}" --tag "${TAG}" --out-dir "${OUT_ROOT}"
