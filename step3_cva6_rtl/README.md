# Step 3: CVA6 Shared L2 Way-Shutdown RTL (`atd_dirty_aware`)

SystemVerilog RTL implementation of the `atd_dirty_aware` way-shutdown L2 cache for the 4-core CVA6 cluster.

## Directory Layout

- `rtl/l2_way_shutdown_ctrl.sv`: Sampled-Set ATD (16/512 sets, 16-way LRU stack), Epoch Decision Engine (2048 accesses, streaming detector < 5%, 98.5% hit retention), Dirty-Flush Cost Guard (`<= 96` dirty lines), and Power-Gating / Wakeup FSM (`T_wakeup = 6 cycles`).
- `rtl/cva6_shared_l2_16way_ws.sv`: 512 KiB 16-Way Write-Back Shared L2 Cache enhanced with O(1) per-way dirty counters and a 16-set/cycle background Dirty-Way Flush Engine.
- `rtl/cva6_4core_soc_ws_top.sv`: Top-level 4-Core CVA6 cluster reusing `cva6_4core_l2_pkg.sv` and `cva6_core_tile_l1.sv` from Step 1 verbatim for fair comparison.
- `tb/sim_main_ws.cpp` & `tb/Makefile`: Verilator C++ testbench loading Step 1 RISC-V ELF64 binaries and computing cycle-accurate active ways and CACTI 7.0 (22nm) power/energy.
- `scripts/run_step3_rtl_eval.sh`: Compiles Verilator RTL, runs all 12 benchmarks, and generates the 3-way comparison report.
- `scripts/compare_3way_report.py`: Verifies 12/12 bit-exact checksum match against Step 1 and compares **Step 1 Baseline RTL vs Step 2 gem5 Model vs Step 3 Custom RTL**.

## How to Run

```bash
./step3_cva6_rtl/scripts/run_step3_rtl_eval.sh
```

Results are written to:
- `step3_cva6_rtl/results/step3_3way_comparison.md`
- `step3_cva6_rtl/results/step3_rtl_summary.csv`
- `step3_cva6_rtl/results/step3_3way_comparison.png`

## RTL model notes (2026-11-26)

Same core model and fixes as Step 1 (see `step1_baseline/README.md`, "RTL model notes"):

- **No duplicate L2 requests** (`rtl/cva6_4core_soc_ws_top.sv`): the arbiter no longer re-grants a core in the
  cycle it receives its response. Before the fix the L2, the 2048-access epoch counter and the sampled ATD of
  `l2_way_shutdown_ctrl` saw many requests twice, so Step 3 results change and must be re-generated.
- **ROI measurement** (`tb/sim_main_ws.cpp`): ROI cycles/instructions/L2 accesses/L2 misses after the crt0
  `.bss` clear are appended to `CSV_LINE` (fields 21-25); `compare_3way_report.py` reports the ROI
  execution-time change of the custom RTL against the Step 1 ROI.


## Final configuration (2026-11-27, `./spec`)

DRRIP replacement in L1I, L1D and L2, `atd_dirty_aware` way shutdown with
streaming epochs kept at 2 ways. Selected at build time, the old step-3 RTL is
still built with `L1_REPL=0 L2_REPL=0 STREAM_WAYS=4`.

| File | Role |
|---|---|
| `rtl/cva6_drrip_repl.sv` (new) | DRRIP state and victim selection for one cache (RRPV, set dueling, PSEL, xorshift32), bit-exact with the gem5 model |
| `rtl/cva6_core_tile_l1_ws.sv` (new) | step-1 core tile + parameter `L1_REPL` (0 = round-robin, 1 = DRRIP); the replay of a missed fetch does not promote |
| `rtl/cva6_shared_l2_16way_ws.sv` | parameter `L2_REPL` (0 = FIFO, 1 = DRRIP) |
| `rtl/l2_way_shutdown_ctrl.sv` | parameter `STREAM_WAYS` (default 4 = old RTL) |
| `rtl/cva6_4core_soc_ws_top.sv` | parameters `L1_REPL`, `L2_REPL`, `STREAM_WAYS` (defaults = final: 1, 1, 2) |
| `tb/Makefile` | `make L1_REPL=.. L2_REPL=.. STREAM_WAYS=..` builds into `obj_dir_l1r<..>_l2r<..>_s<..>/` |
| `golden/*.csv` | expected `CSV_LINE` values per stage (from the gem5 model) |
| `scripts/check_golden.py` | compares RTL logs with a golden file, all 24 fields |

Build, run and check the four stages of `./spec` section 7 (from the repo root):

```bash
(cd step3_cva6_rtl/tb && make L1_REPL=0 L2_REPL=0 STREAM_WAYS=4 && make L1_REPL=1 L2_REPL=1 STREAM_WAYS=4 && make)
BMS=$(ls step1_baseline/benchmarks/build/bm*.elf | xargs -n1 basename | sed 's/\.elf$//')
for bm in $BMS; do
  echo "l1r0_l2r0_s4 1 stage0 $bm"; echo "l1r1_l2r1_s4 0 stageA $bm"
  echo "l1r1_l2r1_s4 1 stageB $bm"; echo "l1r1_l2r1_s2 1 stageC $bm"
done > /tmp/rtl_jobs.txt
xargs -P $(nproc) -L 1 bash -c 'mkdir -p step3_cva6_rtl/results/logs_$2; step3_cva6_rtl/tb/obj_dir_$0/Vcva6_4core_soc_ws_top +ELF=step1_baseline/benchmarks/build/$3.elf +WS_EN=$1 > step3_cva6_rtl/results/logs_$2/$3.log 2>&1' < /tmp/rtl_jobs.txt
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stage0 --golden step3_cva6_rtl/golden/regression_rr_fifo_atd_stream4.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageA --golden step3_cva6_rtl/golden/stageA_drrip_ws_off.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageB --golden step3_cva6_rtl/golden/stageB_drrip_atd_stream4.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageC --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2.csv
```

Expected: 12/12 for every stage. Stage 0 failing means the parameterisation
changed the old behaviour; A failing points to DRRIP (L1 or L2), B to the
interaction with way shutdown, C to `STREAM_WAYS`.
