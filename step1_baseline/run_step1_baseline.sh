#!/usr/bin/env bash
# Step 1 baseline: 12 benchmarks without the start-up stage, 16-way shared L2 always on.
#
#   bash step1_baseline/run_step1_baseline.sh          4 real CVA6 cores (cva6/core/cva6.sv)
#   bash step1_baseline/run_step1_baseline.sh tile     core-tile model, the reference of the gem5 model
#   BENCH="bm02 bm08" JOBS=4 bash step1_baseline/run_step1_baseline.sh
#   WAYS="16 8 4" bash step1_baseline/run_step1_baseline.sh       fixed number of L2 ways
#
# Output in step1_baseline/results/:
#   cva6   logs_cva6_real/, step1_cva6_real_{report.md,summary.csv}
#   tile   logs/,           step1_baseline_{report.md,summary.csv}   (read by steps 2 and 3)
# JOBS = simulations in parallel, BUILD_JOBS = compiler processes (under 0.5 GB each).
set -euo pipefail

STEP1="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "${STEP1}/.." && pwd)"
VERILATOR="${VERILATOR:-/home/huyhuynh/tools/verilator/bin/verilator}"
JOBS="${JOBS:-$(nproc)}"
BUILD_JOBS="${BUILD_JOBS:-2}"
BENCH="${BENCH:-bm}"
WAYS="${WAYS:-16}"
MODE="${1:-cva6}"
RTL="${STEP1}/cva6_l2_rtl_baseline"
ELFS="${STEP1}/benchmarks/build_noclear"
TOP=cva6_4core_soc_top
PY="${ROOT}/.venv/bin/python"; [[ -x "${PY}" ]] || PY=python3

# 4 x cva6.sv + step 1 L2. The patched HPDcache copy, the CVA6 file list and the AXI front-end of the
# L2 come from step3_cva6_rtl/cva6_real; cva6/ is only read.
build_cva6() {
    local real3="${ROOT}/step3_cva6_rtl/cva6_real" obj="${STEP1}/cva6_real/build/obj" s new=0
    export CVA6_REPO_DIR="${CVA6_DIR:-${ROOT}/cva6}" TARGET_CFG=fpga_linux_cv64a6
    export HPDCACHE_DIR="${real3}/build/hpdcache"
    BIN="${obj}/V${TOP}"
    local srcs=("${RTL}/cva6_4core_l2_pkg.sv" "${RTL}/cva6_shared_l2_16way.sv"
                "${real3}/rtl/axi_l2_frontend.sv" "${STEP1}/cva6_real/rtl/cva6_4core_soc_real_top.sv"
                "${RTL}/sim_main.cpp")
    for s in "${srcs[@]}"; do [[ "${BIN}" -nt "${s}" ]] || new=1; done
    [[ ${new} == 1 ]] || return 0
    echo "[STEP 1] Building 4 x CVA6 + shared L2 (Verilator)..."
    make -s --no-print-directory -C "${real3}" CVA6_DIR="${CVA6_REPO_DIR}" build/hpdcache/.patched build/Flist.cva6
    mkdir -p "${obj}"
    (cd "${CVA6_REPO_DIR}" && "${VERILATOR}" --cc --exe --no-timing verilator_config.vlt \
        -F "${real3}/build/Flist.cva6" -f "${real3}/cva6_real.f" "${srcs[@]}" \
        --unroll-count 256 -Wno-fatal -Wno-lint -Wno-style -Wno-UNOPTFLAT -Wno-BLKANDNBLK \
        -Wno-ASSIGNDLY -Wno-PINCONNECTEMPTY -O3 --x-assign fast --x-initial fast --noassert \
        --output-split 4000 -CFLAGS "-std=c++17" --top-module "${TOP}" --Mdir "${obj}") \
        > "${STEP1}/cva6_real/build/verilate.log" 2>&1 ||
        { grep -A3 "%Error" "${STEP1}/cva6_real/build/verilate.log" | head -40; exit 1; }
    make -s -j "${BUILD_JOBS}" -C "${obj}" -f "V${TOP}.mk" OPT_FAST="-O3 -march=native" \
        OPT_SLOW="-O1" OPT_GLOBAL="-O2" ${MAKE_ARGS:-}
}

case "${MODE}" in
    cva6) build_cva6
          LOGS="${STEP1}/results/logs_cva6_real"; NAME=step1_cva6_real
          GOLD=(--golden "${STEP1}/cva6_real/golden/step1_cva6_real.csv") ;;
    tile) make -s -C "${RTL}" VERILATOR="${VERILATOR}"
          BIN="${RTL}/obj_dir/V${TOP}"
          LOGS="${STEP1}/results/logs"; NAME=step1_baseline; GOLD=() ;;
    *)    echo "usage: $0 [cva6|tile]"; exit 1 ;;
esac
ls "${ELFS}"/bm*.elf > /dev/null 2>&1 || make -C "${STEP1}/benchmarks"
mkdir -p "${LOGS}"

# longest benchmarks first, so that the last ones do not run alone
list=$(mktemp); trap 'rm -f "${list}"' EXIT
for b in bm03 bm05 bm11 bm12 bm01 bm04 bm10 bm06 bm09 bm08 bm07 bm02; do
    for p in ${BENCH}; do
        [[ ${b} == ${p}* ]] || continue
        for w in ${WAYS}; do echo "$(ls "${ELFS}/${b}"*.elf) ${BIN} ${w} ${LOGS}"; done
    done
done > "${list}"
echo "[STEP 1] ${MODE}: $(wc -l < "${list}") simulations, ${JOBS} in parallel"
xargs -a "${list}" -P "${JOBS}" -L1 sh -c '
    b=$(basename "$1" .elf); s=$(date +%s)
    "$2" +ELF="$1" +L2_WAYS="$3" +MAX_CYCLES=50000000 > "$4/${b}_w$3.log" 2>&1 && r=PASS || r=FAIL
    printf "%-24s %2s ways %s %5d s\n" "$b" "$3" "$r" $(( $(date +%s) - s ))' _

"${PY}" "${STEP1}/parse_step1_baseline.py" --logs "${LOGS}" --name "${NAME}" "${GOLD[@]}"
