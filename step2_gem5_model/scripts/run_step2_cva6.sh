#!/usr/bin/env bash
# Step 2 with the real CVA6 (configs/cva6_4core_rtl_baseline.py --core cva6): the 12 benchmarks
# without the start-up stage, compared field by field with the RTL of step 1 and step 3.
#
#   bash step2_gem5_model/scripts/run_step2_cva6.sh                       step1 static16 seg8 syn_static16 syn8
#   bash step2_gem5_model/scripts/run_step2_cva6.sh step1 seg fg atd
#   BENCH="bm02 bm08" JOBS=2 bash step2_gem5_model/scripts/run_step2_cva6.sh
#   ENGINE=selftest bash step2_gem5_model/scripts/run_step2_cva6.sh       same model, no gem5 needed
#
#   step1      L2 of step 1, 16 ways             -> step1_baseline/cva6_real/golden/
#   static16   MSHR L2 of step 3, always on      -> step3_cva6_rtl/cva6_real/golden/real_static16.csv
#   seg8, seg, seg_awake, fg, atd   its controllers -> ... real_<config>.csv
#   syn_static16, syn8   synthesizable L2 of step 3 (rtl_syn), always on / seg8
#
# Logs: step2_gem5_model/results_cva6/<engine>/<config>/, table: results_cva6/<engine>.md
set -euo pipefail

STEP2="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
ROOT="$(cd "${STEP2}/.." && pwd)"
SRC="${STEP2}/src/cva6_rtl"
ENGINE="${ENGINE:-gem5}"
GEM5_BIN="${GEM5_BIN:-${ROOT}/gem5/build/RISCV/gem5.fast}"
OUT="${OUT:-${STEP2}/results_cva6}/${ENGINE}"
ELFS="${ROOT}/step1_baseline/benchmarks/build_noclear"
BENCH="${BENCH:-bm}"
n=$(nproc); JOBS="${JOBS:-$(( n > 4 ? 4 : n ))}"
PY="${ROOT}/.venv/bin/python"; [[ -x "${PY}" ]] || PY=python3
[[ $# -gt 0 ]] || set -- step1 static16 seg8 syn_static16 syn8

# L2 of step 3 (nominal: 16 MSHRs, one tag/data port), name = value of the gem5 config
L2="--l2-model 1 --l2-mshrs 16 --l2-victim-wb-cycles 4 --l2-port-arb 1 --l2-flush-sets 1 --l2-flush-wb-cycles 4 --l2-flush-starve 16"
# synthesizable L2: 256-bit data SRAM, 2 slots per victim read and per fill write
SYN="${L2/--l2-victim-wb-cycles 4/--l2-victim-wb-cycles 2} --l2-fill-wr-cycles 2 --l2-syn"
args() {
    case "$1" in
        step1)     echo "" ;;
        static16)  echo "${L2} --ws-policy static" ;;
        seg)       echo "${L2} --ws-policy seg_guard" ;;
        seg8)      echo "${L2} --ws-policy seg_guard --ws-sg-segs 8" ;;
        syn_static16) echo "${SYN} --ws-policy static" ;;
        syn8)      echo "${SYN} --ws-policy seg_guard --ws-sg-segs 8" ;;
        seg_awake) echo "${L2} --ws-policy seg_guard --ws-sg-idle 0" ;;
        fg)        echo "${L2} --ws-policy footprint_guard --ws-fg-start 2 --ws-fg-step 1 --ws-fg-grow 1" ;;
        atd)       echo "${L2} --ws-policy atd_dirty_aware --ws-atd-stream-ways 2" ;;
        *)         echo "unknown config $1 (step1 static16 seg8 syn_static16 syn8 seg seg_awake fg atd)" >&2; exit 1 ;;
    esac
}

case "${ENGINE}" in
    gem5)
        if [[ ! -x "${GEM5_BIN}" ]] || ! grep -qa Cva6RealCluster "${GEM5_BIN}"; then
            echo "[ERROR] ${GEM5_BIN} has no Cva6RealCluster yet. Build it with:"
            echo "  python3 step2_gem5_model/src/apply_cva6_rtl_patch.py"
            echo "  (cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j4)"
            exit 1
        fi
        CMD="${GEM5_BIN} -d @OUT@ ${STEP2}/configs/cva6_4core_rtl_baseline.py --core cva6 --elf" ;;
    selftest)
        mkdir -p "${OUT}"
        g++ -O2 -march=native -std=c++17 -I"${SRC}" "${SRC}/selftest/cva6_rtl_selftest.cpp" \
            "${SRC}/cva6_rtl_model.cc" "${SRC}/cva6_real_model.cc" -o "${OUT}/engine"
        CMD="${OUT}/engine --core=cva6" ;;
    *)  echo "ENGINE=gem5|selftest"; exit 1 ;;
esac
# option names of the stand-alone engine
opts() {
    [[ ${ENGINE} == gem5 ]] && { echo "$1"; return; }
    echo "$1" | sed -E 's/--l2-victim-wb-cycles/--l2-victim-wb/; s/--l2-fill-wr-cycles/--l2-fill-wr/; s/--l2-syn/--l2-syn 1/; s/--l2-port-arb/--port-arb/;
        s/--l2-flush-wb-cycles/--flush-wb/; s/--l2-flush-/--flush-/g; s/--ws-policy/--ws/;
        s/--ws-sg-idle/--sg-sleep-idle/; s/--ws-sg-segs/--sg-segs/; s/--ws-fg-/--fg-/g; s/--ws-atd-/--atd-/;
        s/(--[a-z0-9-]+) +([a-z0-9_]+)/\1=\2/g'
}
ls "${ELFS}"/bm*.elf > /dev/null 2>&1 || make -C "${ROOT}/step1_baseline/benchmarks"

# longest benchmarks first, so that the last ones do not run alone
list=$(mktemp); trap 'rm -f "${list}"' EXIT
for b in bm03 bm05 bm11 bm12 bm01 bm04 bm10 bm06 bm09 bm08 bm07 bm02; do
    for p in ${BENCH}; do
        [[ ${b} == ${p}* ]] || continue
        for cfg in "$@"; do
            a=$(args "${cfg}"); elf=$(ls "${ELFS}/${b}"*.elf); d="${OUT}/${cfg}"; mkdir -p "${d}"
            echo "${d}/$(basename "${elf}" .elf) ${CMD/@OUT@/${d}/m5out/$(basename "${elf}" .elf)} ${elf} $(opts "${a}")"
        done
    done
done | sed "s/ *$//" > "${list}"          # xargs -L joins a line that ends in a blank
echo "[STEP 2] ${ENGINE}, real CVA6: $(wc -l < "${list}") simulations, ${JOBS} in parallel"
xargs -a "${list}" -P "${JOBS}" -L1 sh -c '
    log=$1; shift; s=$(date +%s)
    "$@" > "${log}.log" 2>&1 && r=PASS || r=FAIL
    printf "%-10s %-24s %s %4d s\n" "$(basename "$(dirname "${log}")")" "$(basename "${log}")" "$r" $(( $(date +%s) - s ))' _

# every configuration with logs, not only those of this call
have=(); for c in step1 static16 seg8 syn_static16 syn8 seg seg_awake fg atd; do
    compgen -G "${OUT}/${c}/*.log" > /dev/null && have+=("${c}")
done
"${PY}" "${STEP2}/scripts/compare_cva6.py" --logs "${OUT}" --out "${OUT}.md" "${have[@]}"
