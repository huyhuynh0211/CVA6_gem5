#!/usr/bin/env bash
set -euo pipefail

# Gem5xCVA6 - stand-alone check of the RTL timing engine (no gem5 build needed).
# A small RV64IMA ISS drives cva6_rtl::Engine with the TimingSimpleCPU protocol;
# the results must be identical to the Step-1 RTL baseline.

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
STEP2_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
ROOT_DIR="$(cd "${STEP2_DIR}/.." && pwd)"
SRC="${STEP2_DIR}/src/rtl_mirror"
OUT_ROOT="${STEP2_DIR}/results_rtl_mirror/selftest"
LOGS_DIR="${OUT_ROOT}/logs"
BIN="${OUT_ROOT}/rtl_engine_selftest"
WAYS="${WAYS:-16}"
PY="${PY:-$( [[ -x "${ROOT_DIR}/.venv/bin/python" ]] && echo "${ROOT_DIR}/.venv/bin/python" || echo python3 )}"

mkdir -p "${LOGS_DIR}"
g++ -O2 -std=c++17 -I"${SRC}" "${SRC}/selftest/rtl_engine_selftest.cpp" "${SRC}/cva6_rtl_engine.cc" -o "${BIN}"
for elf in "${ROOT_DIR}"/step1_baseline/benchmarks/build_noclear/bm*.elf; do
    bm="$(basename "${elf}" .elf)"
    "${BIN}" "${elf}" "${WAYS}" > "${LOGS_DIR}/${bm}_w${WAYS}.log" || echo "[WARN] ${bm} did not finish"
    head -1 "${LOGS_DIR}/${bm}_w${WAYS}.log"
done
"${PY}" "${SCRIPT_DIR}/compare_rtl_mirror_vs_rtl.py" --logs "${LOGS_DIR}" --ways "${WAYS}" --tag selftest --out-dir "${OUT_ROOT}"
