# Step 3: CVA6 Shared L2 Way-Shutdown RTL

**Final configuration (2026-12-23): `seg8` on four real `cva6.sv` cores**, specified in `../spec.md` section 0:

```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8   # synthesizable L2, rtl_syn/
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh                     # static16 and seg8 of rtl/
```

Both compare their results with `cva6_real/golden/`. `rtl_syn/` is the L2 to synthesize (SRAM macros, data path, AXI4 ports, power pins; `../spec.md` section 14). `rtl/` holds tags, state and timing only and is the reference for all earlier configurations.

The rest of this page describes the earlier work on the core-tile model, starting with `atd_dirty_aware`.

SystemVerilog RTL implementation of the `atd_dirty_aware` way-shutdown L2 cache for the 4-core CVA6 cluster.

## Directory Layout

- `rtl/l2_way_shutdown_ctrl.sv`: Sampled-Set ATD (16/512 sets, 16-way LRU stack), Epoch Decision Engine (2048 accesses, streaming detector < 5%, 98.5% hit retention), Dirty-Flush Cost Guard (`<= 96` dirty lines), and Power-Gating / Wakeup FSM (`T_wakeup = 6 cycles`).
- `rtl/cva6_shared_l2_16way_ws.sv`: 512 KiB 16-Way Write-Back Shared L2 Cache enhanced with O(1) per-way dirty counters and a 16-set/cycle background Dirty-Way Flush Engine.
- `rtl/cva6_4core_soc_ws_top.sv`: Top-level 4-Core CVA6 cluster reusing `cva6_4core_l2_pkg.sv` and `cva6_core_tile_l1.sv` from Step 1 verbatim for fair comparison.
- `tb/sim_main_ws.cpp` & `tb/Makefile`: Verilator C++ testbench loading Step 1 RISC-V ELF64 binaries and computing cycle-accurate active ways and CACTI 7.0 (22nm) power/energy.
- `scripts/run_step3_rtl_eval.sh`: Compiles Verilator RTL, runs all 12 benchmarks, and generates the 3-way comparison report.
- `scripts/compare_3way_report.py`: Verifies 12/12 bit-exact checksum match against Step 1 and compares **Step 1 Baseline RTL vs Step 2 gem5 Model vs Step 3 Custom RTL**.

- `rtl_syn/`: synthesizable L2 for `seg8` (see its README).
- `cva6_real/`: the same L2 and controllers behind four real OpenHW `cva6.sv` cores (see its README).

## How to Run

```bash
./step3_cva6_rtl/scripts/run_step3_rtl_eval.sh    # needs cva6/work-ver-l2-4core/Variane_testharness, which is not in the repository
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


## Previous final configuration `atd_stream2` (2026-11-27, `./spec`)

Superseded by `footprint_guard` (last section of this file); still the default of `make`.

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
| `golden/*_noclear.csv` | expected `CSV_LINE` values per stage, ELFs `build_noclear/` (no start-up stage), used by all run commands |
| `golden/*.csv` without `_noclear` | the same with the start-up stage (`make -C step1_baseline/benchmarks STARTUP=1`, `build/`); not used by the scripts |
| `scripts/check_golden.py` | compares RTL logs with a golden file, all 24 fields |

Build, run and check the four stages of `./spec` section 7 (from the repo root):

```bash
(cd step3_cva6_rtl/tb && make L1_REPL=0 L2_REPL=0 STREAM_WAYS=4 && make L1_REPL=1 L2_REPL=1 STREAM_WAYS=4 && make)
BMS=$(ls step1_baseline/benchmarks/build_noclear/bm*.elf | xargs -n1 basename | sed 's/\.elf$//')
for bm in $BMS; do
  echo "l1r0_l2r0_s4 1 stage0 $bm"; echo "l1r1_l2r1_s4 0 stageA $bm"
  echo "l1r1_l2r1_s4 1 stageB $bm"; echo "l1r1_l2r1_s2 1 stageC $bm"
done > /tmp/rtl_jobs.txt
xargs -P $(nproc) -L 1 bash -c 'mkdir -p step3_cva6_rtl/results/logs_$2; step3_cva6_rtl/tb/obj_dir_$0/Vcva6_4core_soc_ws_top +ELF=step1_baseline/benchmarks/build_noclear/$3.elf +WS_EN=$1 > step3_cva6_rtl/results/logs_$2/$3.log 2>&1' < /tmp/rtl_jobs.txt
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stage0 --golden step3_cva6_rtl/golden/regression_rr_fifo_atd_stream4_noclear.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageA --golden step3_cva6_rtl/golden/stageA_drrip_ws_off_noclear.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageB --golden step3_cva6_rtl/golden/stageB_drrip_atd_stream4_noclear.csv
python3 step3_cva6_rtl/scripts/check_golden.py --logs step3_cva6_rtl/results/logs_stageC --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2_noclear.csv
```

Expected: 12/12 for every stage. Stage 0 failing means the parameterisation
changed the old behaviour; A failing points to DRRIP (L1 or L2), B to the
interaction with way shutdown, C to `STREAM_WAYS`.

## L2 internal port arbiter (2026-12-10, `./spec` section 10)

Optional single-port L2: each cycle the tag/data port belongs either to the
demand request granted by the round-robin L1 -> L2 arbiter or to the flush
engine. Four parameters of `cva6_4core_soc_ws_top` /
`cva6_shared_l2_16way_ws`; the defaults give the old behaviour (all old golden
files still match 12/12).

| Parameter | Make variable | Default | Meaning |
|---|---|---:|---|
| `PORT_ARB` | `PORT_ARB` | 0 | 0 = flush in parallel with demand (old); 1 = one port, demand ↔ flush |
| `FLUSH_SETS` | `FLUSH_SETS` | 16 | sets scanned per flush slot (1, 2, 4, 8, 16); 512 / FLUSH_SETS slots per way |
| `FLUSH_WB_CYCLES` | `FLUSH_WB` | 0 | port cycles per dirty line written back (0-15) |
| `FLUSH_STARVE_K` | `FLUSH_K` | 16 | 0 = flush always wins; ≥ 1 = demand wins, flush forced after K blocked cycles (0-255) |

The build directory gets the suffix `_a<PORT_ARB>_f<FLUSH_SETS>_w<FLUSH_WB>_k<FLUSH_K>`
only when the values differ from the defaults. Three fields are appended to
`CSV_LINE` after `roi_l2_misses`: `flush_active_cycles`, `flush_port_cycles`,
`demand_blocked_cycles`; the testbench also prints an "L2 Port Arbiter" line.

| Golden | Configuration | Build / run |
|---|---|---|
| `golden/stageD_portarb_f1_w4_k16.csv` | final configuration + nominal port arbiter (1 / 1 / 4 / 16), ELFs `build/` | `make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16`, `obj_dir_l1r1_l2r1_s2_a1_f1_w4_k16`, `+WS_EN=1` |
| `golden/stageD_portarb_f1_w4_k16_noclear.csv` | same, ELFs `build_noclear/` | same |

These two files have 27 fields (24 + the 3 above); check them with `--extra`:

```bash
(cd step3_cva6_rtl/tb && make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16)
D=step3_cva6_rtl/results/logs_portarb/D1; mkdir -p $D
ls step1_baseline/benchmarks/build_noclear/bm*.elf | xargs -r -P $(nproc) -I{} sh -c 'b=$(basename {} .elf); step3_cva6_rtl/tb/obj_dir_l1r1_l2r1_s2_a1_f1_w4_k16/Vcva6_4core_soc_ws_top +ELF={} +WS_EN=1 > '$D'/$b.log'
python3 step3_cva6_rtl/scripts/check_golden.py --logs $D --golden step3_cva6_rtl/golden/stageD_portarb_f1_w4_k16_noclear.csv --extra
```

`check_golden.py --logs-prefix WS_CSV_LINE` compares gem5 logs with a golden
file, `--golden <dir>` compares with a directory of logs (e.g. gem5 vs RTL);
`make_golden.py --logs <dir> --out <csv>` writes a golden file from gem5 logs.
With `PORT_ARB=1` the simulation stops with `$error` if a demand request and a
flush slot ever reach the L2 in the same cycle.

## L2 MSHR + fill engine (2026-12-11, `./spec` section 11)

`L2_MODEL=1` replaces the fill-in-the-grant-cycle L2 with `N_MSHR` miss entries
(later misses to a pending line merge), an in-order fill engine and one
tag/data port shared by fill > demand > flush. A dirty victim takes
`VICTIM_WB_CYCLES` port slots before the fill write. Reads are answered per core
when their data is there (hit at G + 4, miss / merge at the fill write), writes
at G + 1. Needs `PORT_ARB=1`; `L2_MODEL=0` (default) is the old circuit and all
seven old golden files still match 12/12.

| Parameter | Make variable | Default | Meaning |
|---|---|---:|---|
| `L2_MODEL` | `L2_MODEL` | 0 | 0 = old; 1 = MSHR + fill engine |
| `N_MSHR` | `N_MSHR` | 8 | MSHR entries: 4, 8, 16, 32 (proposed: 16, chosen in E5) |
| `VICTIM_WB_CYCLES` | `VICTIM_WB_CYCLES` | 10 | port slots to read a dirty victim out of the data array, 64 B / W_data (0-15; proposed: 4 = 128-bit array, assumed) |

With `L2_MODEL=1` the build directory gets the suffix `_m1_n<N_MSHR>_v<VICTIM_WB_CYCLES>`.
Seven fields are appended to `CSV_LINE` (34 in all): `l2_mshr_merges`,
`mshr_max_used`, `mshr_full_cycles`, `fill_port_cycles`,
`demand_wait_fill_cycles`, `read_wait_cnt`, `read_wait_lat_sum`; the testbench
also prints an "L2 MSHR / fill" line. `+trace_l2` prints one line per port
event (`G`, `F0`, `FW`, `RESP`), the same lines as the model self-test with
`--trace-l2`.

| Golden | Configuration | Build / run |
|---|---|---|
| `golden/stageE_mshr_pa_f1_w4_k16.csv` | final configuration + nominal port arbiter + `L2_MODEL 1` (8 / 10), ELFs `build/` | `make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16 L2_MODEL=1`, `obj_dir_l1r1_l2r1_s2_a1_f1_w4_k16_m1_n8_v10`, `+WS_EN=1` |
| `golden/stageE_mshr_pa_f1_w4_k16_noclear.csv` | same, ELFs `build_noclear/` | same |
| `golden/stageE_mshr_pa_f1_w4_k16_n16_v4.csv` | proposed configuration: as above with `N_MSHR 16`, `VICTIM_WB_CYCLES 4`, ELFs `build/` | `make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16 L2_MODEL=1 N_MSHR=16 VICTIM_WB_CYCLES=4`, `obj_dir_l1r1_l2r1_s2_a1_f1_w4_k16_m1_n16_v4`, `+WS_EN=1` |
| `golden/stageE_mshr_pa_f1_w4_k16_n16_v4_noclear.csv` | same, ELFs `build_noclear/` | same |

```bash
(cd step3_cva6_rtl/tb && make PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4 FLUSH_K=16 L2_MODEL=1)
D=step3_cva6_rtl/results/logs_mshr/E; mkdir -p $D
ls step1_baseline/benchmarks/build_noclear/bm*.elf | xargs -r -P $(nproc) -I{} sh -c 'b=$(basename {} .elf); step3_cva6_rtl/tb/obj_dir_l1r1_l2r1_s2_a1_f1_w4_k16_m1_n8_v10/Vcva6_4core_soc_ws_top +ELF={} +WS_EN=1 > '$D'/$b.log'
python3 step3_cva6_rtl/scripts/check_golden.py --logs $D --golden step3_cva6_rtl/golden/stageE_mshr_pa_f1_w4_k16_noclear.csv --mshr
```

RTL = gem5 on all 34 fields for 7 `L2_MODEL 1` configurations x 2 ELF sets x 12
benchmarks. Simulation checks (`$error`): grant while the fill engine holds the
port / MSHR full / core still waiting, flush and fill in one cycle, fill victim
in a disabled way, DRRIP victim changed between F0 and the fill write, two
entries for one line, an entry valid for more than 512 cycles.

## Final configuration: `footprint_guard` (2026-12-22, `./spec` section 12)

L1 round-robin, L2 FIFO and a way-shutdown controller that never drops live
data. Only 2 ways are powered after reset; one more way is woken when a fill
finds no free way in its set, i.e. it would evict a valid line. A way that never
held data costs no miss while it is off, and a way that holds data is never
gated, so there is no flush and no refill. The ATD is not used.

| Parameter | Make variable | Default | Meaning |
|---|---|---:|---|
| `WS_POLICY` | `WS_POLICY` | 0 | 0 = `atd_dirty_aware`; 1 = `footprint_guard`; 2 = `seg_guard` |
| `FG_START_WAYS` | `FG_START` | 2 | ways powered after reset |
| `FG_STEP` | `FG_STEP` | 1 | ways per wakeup |
| `FG_GROW_T` | `FG_GROW` | 1 | evictions of a valid line per wakeup |

With `WS_POLICY=1` the build directory gets the suffix `_fg<start>_<step>_<grow>`.
All old defaults are unchanged, so every older golden still matches 12/12.

```bash
bash step3_cva6_rtl/scripts/run_final.sh         # both L2 models; 'old' or 'mshr' for one
```

It builds `make final` and `make final_mshr`, runs the 12 benchmarks of
`build_noclear/` (no start-up stage), checks every field against the golden files and writes
`results/final_summary.md` (targets per benchmark; exit code 1 on a miss).

| Golden | Configuration |
|---|---|
| `golden/stageF_final_rrfifo_fg_noclear.csv` | `make final`, `+WS_EN=1`, check with `--extra` |
| `golden/stageF_final_rrfifo_fg_mshr_noclear.csv` | `make final_mshr`, `+WS_EN=1`, check with `--mshr` |
| `golden/rtl_baseline_rr_fifo_ws_off_noclear.csv` | baseline: `make L1_REPL=0 L2_REPL=0 STREAM_WAYS=4`, `+WS_EN=0` |
| `golden/rtl_baseline_rr_fifo_ws_off_mshr_noclear.csv` | baseline with `L2_MODEL 1` (1 / 1 / 4 / 16, N 16, V 4), `+WS_EN=0`, check with `--mshr` |

Worst benchmark vs the always-on 16-way RR/FIFO L2: miss rate +0.036 pp, IPC
-0.44%, ROI time +0.44%; EDP -33.4% to -33.7%. Limits: `./spec` section 12.5.

## `seg_guard` (`WS_POLICY 2`, `./spec` section 13)

Power state per way-segment (`rtl/l2_seg_power_ctrl.sv`) with the MSHR L2. Build
with `make seg` or, without retention sleep, `make seg_awake`; the build directory
gets the suffix `_sg<segs>_<start>_i<idle>_w<wake>_n<next>_b<shift>`.

| Parameter | Make variable | Default | Meaning |
|---|---|---:|---|
| `SG_SEGS` | `SG_SEGS` | 32 | set segments per way (1, 2, 4 .. 64) |
| `SG_START` | `SG_START` | 0 | ways powered per segment after reset |
| `SG_SLEEP_IDLE` | `SG_IDLE` | 256 | idle cycles before retention sleep (0 = never, else >= 32) |
| `SG_SLEEP_WAKE` | `SG_WAKE` | 2 | extra cycles of the access that wakes a segment (1..6) |
| `SG_SLEEP_NEXT` | `SG_NEXT` | 4 | last sets of a segment that also wake the next one |
| `SG_SLEEP_SHIFT` | `SG_SHIFT` | 8 | delay budget: 1 cycle per 2^n cycles (0 = no limit) |

`cnt_active_way_cycles` counts way-segments; `ws_segs_o` tells the testbench how
many make up one way. `bash step3_cva6_rtl/scripts/run_final.sh seg` builds both
variants, checks `golden/stageG_seg_guard[_awake]_noclear.csv` (34 fields) and
writes `results/seg_guard_summary.md`.

Replacement policies (`./spec` section 13.8): `make seg` uses RR / FIFO; `L1_REPL` and `L2_REPL`
can be changed with `WS_POLICY=2`. `bash step3_cva6_rtl/scripts/run_repl_rtl.sh [rr_fifo | rr_drrip |
drrip_fifo | drrip_drrip]` builds `seg` and `seg_awake` for one pair (default: all four) and checks
`golden/stageH_seg[_awake]_<L1>_<L2>_noclear.csv` (34 fields).
