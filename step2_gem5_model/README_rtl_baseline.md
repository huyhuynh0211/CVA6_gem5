# Step 2: gem5 baseline built block by block like the RTL (`cva6_4core_rtl_baseline.py`)

This flow models the 4-core CVA6 cluster with the same blocks as the
architecture diagram (core tiles with private L1I/L1D, L1-to-L2 crossbar,
shared L2 with way enables, memory bus + DRAM, CACTI evaluator), and each block
reproduces the timing of its Step-1 RTL module
(`step1_baseline/cva6_l2_rtl_baseline`). It runs the same bare-metal ELFs as
the RTL and prints the same `CSV_LINE`.

## Block mapping

| Diagram block | gem5 object (config path) | RTL module | Behaviour reproduced |
|---|---|---|---|
| CVA6 core i | `system.cpu[i]` `RiscvTimingSimpleCPU` + `system.cpu[i].core_timing` `Cva6CoreTiming` | `cva6_core_tile_l1` (core, `stall_cnt_q`) | blocking, 1 instruction at a time; ALU/CSR/JAL 1 cycle, taken branch 2, MUL/MULW 2, DIV/REM 13, DIVW/REMW 11 |
| L1 I-Cache 16 KiB 4-way | `system.cpu[i].icache` `Cva6L1ICache` | `cva6_core_tile_l1` (L1I) | tag-only 64x4, **round-robin** replacement; hit = execute in the lookup cycle; miss = L2 read, execute 1 cycle after the data |
| L1 D-Cache 32 KiB 8-way, WT + Inval | `system.cpu[i].dcache` `Cva6L1DCache` | `cva6_core_tile_l1` (L1D) | tag-only 64x8, **round-robin** replacement, write-through, no-write-allocate; load hit 2 cycles; load miss = L2 read; store / value-changing AMO = L2 write (core waits for the ack: 3 cycles if granted at once); invalidated by other cores' writes from grant+2 |
| Tile port + L1-to-L2 interconnect | `system.l2bus` `Cva6L2XBar` | `cva6_4core_soc_top` (arbiter) | one request per tile, registered (visible next cycle), round-robin, one grant per cycle, no re-grant of the tile being answered, response routing, invalidation broadcast to the other L1Ds |
| Shared L2 512 KiB 16-way WB + way enables | `system.l2cache` `Cva6SharedL2` | `cva6_shared_l2_16way` | tag-only 512x16; lookup/update in the grant cycle; only enabled ways (`way_mask` = `way_en_i`); **FIFO** replacement (free enabled way first, else the pointer `rr_ptr`, which follows the fill order; hits do not move it); write miss allocates dirty; latency 4 (hit) / 32 (miss) / 42 (miss + dirty eviction); write ack next cycle; `l1_inval_*` on every write |
| Memory bus + DRAM | `system.membus` `SystemXBar` + `system.mem_ctrl` `SimpleMemory` 32 MiB @ 0x8000_0000 | `dram_mem` | backing store only (the RTL DRAM is functional; its latency is inside the L2 latency) |
| CACTI 7.0 evaluator / testbench | `system.soc_monitor` `Cva6SocMonitor` + `stats.txt` | `sim_main.cpp` | end on non-zero `tohost`, ROI from `boot_ready`, CACTI 7.0 (22 nm) L2 + DRAM energy, `CSV_LINE` |

Data semantics: the RTL caches hold no data; the core reads memory in its
execute cycle and writes it at the end of the cycle. The L1s do the same with
functional accesses through `l2bus -> l2cache -> membus -> mem_ctrl`; the
writes of a cycle are committed in core order.

## Labels of the diagram that are not what the RTL baseline implements

| Diagram says | RTL baseline (and this gem5 model) |
|---|---|
| core: RV64GC, 6-stage in-order, 1-issue 2-commit, BHT(128) BTB(32), scoreboard | RV64IMA_Zicsr, non-pipelined blocking core, no branch prediction (taken branch costs 1 extra cycle) |
| gem5 core: `CVA6MinorCPU` | `RiscvTimingSimpleCPU` + `Cva6CoreTiming` (MinorCPU is pipelined and cannot behave like the RTL core) |
| L1/L2 replacement: PLRU / SRRIP / Random / LRU | L1I/L1D round-robin, L2 FIFO (see "Replacement policy") |
| L2 MSHR 16-32, write-back / way-flush buffer | no MSHR: each tile has one outstanding request, the L2 takes one request per cycle |
| L2XBar 16 B / 128-bit coherent crossbar | 1-request-per-cycle round-robin arbiter + invalidation broadcast |
| DRAM DDR3_1600, ~50 ns | fixed 28-cycle miss (+10 cycles dirty write-back) inside the L2 latency |
| 256 KiB 8-way option | not in the Step-1 RTL (512 KiB 16-way only) |

## Replacement policy (RTL: L1 round-robin, L2 FIFO)

Each cache has an explicit victim selector (`replacement_policy` parameter of
`Cva6L1ICache`, `Cva6L1DCache`, `Cva6SharedL2`; config options `--l1-repl`,
`--l2-repl`). The defaults are the RTL policies, implemented exactly as in the
RTL (same pointer, same update rule):

| Cache | RTL code | Policy | gem5 setting |
|---|---|---|---|
| L1I / L1D | `l1i_rr[set]` / `l1d_rr[set]`: the miss allocates in way `l1x_rr`, then `l1x_rr <= l1x_rr + 1`; hits do not move it; valid bits are not checked (an invalidated L1D line is not preferred) | **Round-robin** | `round_robin` (default) |
| L2 | `free_way` = first invalid enabled way; if none, first enabled way at or after `rr_ptr[set]`; after every fill `rr_ptr <= victim_way + 1`; hits do not move it | **FIFO** (free way first, then the line filled first) | `fifo` (default) |

Notes:

- `round_robin` and `fifo` differ in two points: `fifo` takes a free way first,
  and its pointer follows the last fill (`victim + 1`) instead of just
  counting up. On the 12 benchmarks the results are identical either way
  (fills happen in pointer order and L2 lines are never invalidated), but the
  model keeps the exact RTL rule for each cache, which also matters once ways
  are switched off and on by the dynamic way-shutdown policies.
- gem5's own `FIFORP` is age-based and always prefers invalid lines: it
  behaves like the RTL L2 rule (as long as no line is invalidated out of
  order), not like the L1 rule; gem5 has no round-robin policy. The
  classic flow (`configs/cva6_4core_l2_way_shutdown.py --replacement fifo`)
  therefore uses `FIFORP` everywhere as the closest built-in choice; its
  default stays `lru` so the published Step-2 numbers are reproducible.

### Policies for the design-space exploration

The same parameter accepts 7 more policies (not in the RTL). All of them take a
free (invalid) enabled way first, never choose a switched-off L2 way, and are
deterministic: `random`, `brrip` and `drrip` use a seeded xorshift32 generator
(seed per cache; `replacement_seed` / `--repl-seed` / `SEED=k` changes it).

| Name | Policy | State bits per set (W ways) |
|---|---|---:|
| `round_robin` | RTL L1 (above) | log2 W |
| `fifo` | RTL L2 (above) | log2 W |
| `lru` | true LRU | W·log2 W |
| `tree_plru` | binary-tree pseudo-LRU; the walk skips subtrees without an enabled way | W-1 |
| `nru` | bit-PLRU / MRU bit: set on access, all others cleared when every enabled line is marked; victim = lowest enabled way with bit 0 | W |
| `srrip` | static RRIP (Jaleel ISCA'10), 2-bit RRPV, insert 2, hit → 0, victim = first RRPV 3 (age all otherwise) | 2W |
| `brrip` | bimodal RRIP: insert 3, and 2 with probability 1/32 | 2W |
| `drrip` | dynamic RRIP: set dueling SRRIP vs BRRIP. Constituencies of 16 sets, complement-select leaders (1/16 SRRIP + 1/16 BRRIP sets), 10-bit PSEL (+1 on an SRRIP-leader miss, -1 on a BRRIP-leader miss, starts at 511); followers insert as BRRIP when PSEL ≥ 512 | 2W + 10 per cache |
| `random` | uniform among the enabled ways | 0 |

`src/cva6_rtl/selftest/repl_unit_test.cpp` checks LRU, Tree-PLRU and SRRIP
against reference models, the free-way / gated-way rules for every policy,
the RR sequence, and DRRIP (leader count, an SRRIP-leader set equals SRRIP,
PSEL moves to BRRIP on a thrashing loop and to SRRIP on working-set changes).

## Sweep: static L2 ways x L1 replacement x L2 replacement

```bash
bash step2_gem5_model/scripts/sweep_step2_rtl.sh                  # gem5 (after rebuild), 5 x 9 x 9 x 12 runs
ENGINE=selftest bash step2_gem5_model/scripts/sweep_step2_rtl.sh  # same block models without gem5 (~2.5 min / 2 cores)
WAYS_LIST="16 8" L1_LIST="round_robin drrip" L2_LIST="fifo srrip drrip" bash ...   # subset
CONFIGS="16:drrip:drrip 8:drrip:srrip" SEED=1 ENGINE=selftest bash ...           # seed check
python3 step2_gem5_model/scripts/seed_check.py --base results_sweep/selftest --seeds results_sweep/selftest_seed{1,2,3,4}
```

Runs already present are skipped. `scripts/summarize_sweep.py` writes
`sweep_all.csv` (per benchmark), `sweep_summary.csv` (per configuration),
`sweep_report.md` and `sweep_pareto.png`. Metrics are relative to the RTL
baseline (16 ways, L1 RR, L2 FIFO), geometric mean over the 12 benchmarks:
run time = SoC cycles, energy = L2 dynamic + L2 leakage + DRAM (CACTI
constants of step 1), EDP = energy x SoC cycles. The replacement-state
storage is listed but not part of the energy.

Results (`results_sweep/selftest/`, 405 configurations; the raw logs are in
`results_sweep/selftest_logs.tgz`, `tar xzf results_sweep/selftest_logs.tgz -C
results_sweep` before re-running the summary; the stochastic
policies were re-run with 4 more seeds, std of the geomean EDP ≤ 0.2 pp
except at 2 ways):

| Budget (geomean / worst-case slowdown) | Best configuration | Δ time | Δ EDP | Best with the RTL policies | Δ time | Δ EDP |
|---|---|---:|---:|---|---:|---:|
| 1% / 5% | 16 ways, L1 DRRIP, L2 DRRIP | -0.68% | -1.64% | 16 ways | 0 | 0 |
| 5% / 25% | 12 ways, L1 DRRIP, L2 Random | +2.74% | -9.50% | 16 ways | 0 | 0 |
| 10% / 50% | 8 ways, L1 DRRIP, L2 SRRIP | +8.15% | -17.42% | 12 ways | +6.53% | -2.44% |
| none | 8 ways, L1 DRRIP, L2 SRRIP | +8.15% | -17.42% | 8 ways | +11.05% | -11.61% |

- With one static way count for all benchmarks, a tight slowdown budget
  leaves only 16 ways: bm09/bm10/bm12 slow down by 20-65% at 8-12 ways.
- If each benchmark gets its own way count (Δ time ≤ 5% each), the RTL
  policies already reach Δ EDP -38.9% at +0.5% time; ways + replacement
  -40.5%. The way count is the main lever, replacement adds 1-6 pp: this is
  the headroom a dynamic way-shutdown controller can aim at.
- L1 DRRIP lowers L2 accesses by 4-6% on bm08-bm10/bm12 (fewer L1 conflict
  misses); at 8-12 ways L2 SRRIP/DRRIP/Random keep more of the working set than
  FIFO (worst case 8 ways: +64.5% → +43%).

## Dynamic way shutdown (step-3 controller in the gem5 model)

`Cva6SharedL2` now contains the step-3 way-shutdown controller
(`l2_way_shutdown_ctrl.sv`) and the flush engine of
`cva6_shared_l2_16way_ws.sv`, cycle by cycle: epochs of 2048 L2 accesses
counted while idle, contiguous low ways, shutdown = disable the top way, flush
16 sets per cycle (32 cycles per way, chained), power gate when done; wakeup =
power on, 6 cycles in which every L2 response takes +6 cycles, then enable.
Energy follows `step3_cva6_rtl/tb/sim_main_ws.cpp` (leakage of the powered ways
averaged over the run + 4% of the gated ones, tag lookups of the enabled ways,
DRAM energy including the flush write-backs). Option `--ws-policy`:

| Policy | Decision at the end of every epoch |
|---|---|
| `none` | step-1 L2, fixed `--l2-ways` (default, step-1 energy formula) |
| `static` | fixed `--l2-ways` through the step-3 controller and energy (reference of the dynamic policies) |
| `atd_dirty_aware` | step-3 RTL: ATD on 16 sampled sets (16-deep LRU stack, MRU-write filter); ATD hit rate < 5% → 4 ways, else smallest k with ≥ 98.5% of the ATD hits (even, ≥ 2); a way with > 96 dirty lines is not shut down |
| `selective_ways` | step-2 classic: miss rate > 4.5% → +4 ways, < 2% for 2 epochs → −2 (`--ws-sw-high/low`) |
| `way_util` | step-2 classic: per-way hit counters, highest way with ≥ epoch/80 hits; +2 if miss rate > 4% and all used (`--ws-wu-miss`) |
| `atd_edp` | same ATD; k with the lowest estimated EDP (misses(k) from the ATD stack, leakage(k), DRAM, flush) and an estimated slowdown ≤ `--ws-budget` (1%) per epoch, `--ws-miss-penalty` cycles per extra miss |
| `profile` | 16 ways, records a full-cache LRU stack histogram per epoch and prints clairvoyant minimum-energy schedules `WS_SCHEDULE_P2/P8/P28` (assumed miss penalty 2, 8, 28 cycles; slowdown ≤ 1% per epoch; flush and refill costs) |
| `oracle` | replays a schedule of a profile run (`--ws-schedule <log> --ws-schedule-key WS_SCHEDULE_P8 --ws-schedule-margin 1`) |

Validation: with L1 RR and L2 FIFO, `atd_dirty_aware` reproduces
`step3_cva6_rtl/results/step3_rtl_summary.csv` exactly, 12/12 benchmarks and
all 24 fields (cycles, average ways, epochs, shutdowns, wakeups, flush
write-backs, energy, ROI). Chosen configuration for the evaluation: L2 512 KiB,
16 ways, 64 B lines, L1I/L1D DRRIP, L2 DRRIP (the L1 policy is a change of the
CVA6 L1 RTL, the RTL baseline uses round-robin).

Run (from the repo root, after `apply_cva6_rtl_patch.py` and the rebuild):

```bash
export OUT=step2_gem5_model/results_ws/gem5
BMS=$(ls step1_baseline/benchmarks/build/bm*.elf | xargs -n1 basename | sed 's/\.elf$//')
for bm in $BMS; do
  echo "validation_atd_rr_fifo $bm --l1-repl round_robin --l2-repl fifo --ws-policy atd_dirty_aware"
  echo "static_w16_rr_fifo $bm --l1-repl round_robin --l2-repl fifo --ws-policy static"
  for k in 16 14 12 10 8 6 4 2; do echo "static_w$k $bm --l2-ways $k --l1-repl drrip --l2-repl drrip --ws-policy static"; done
  for p in atd_dirty_aware selective_ways way_util atd_edp; do echo "$p $bm --l1-repl drrip --l2-repl drrip --ws-policy $p --ws-trace"; done
  echo "profile $bm --l1-repl drrip --l2-repl drrip --ws-policy profile"
done > /tmp/ws_jobs1.txt
xargs -P $(nproc) -L 1 bash -c 'd=$OUT/$0; mkdir -p $d; [ -f $d/$1.log ] && grep -q ^WS_CSV_LINE $d/$1.log && exit 0; m=$(mktemp -d); gem5/build/RISCV/gem5.fast -d $m step2_gem5_model/configs/cva6_4core_rtl_baseline.py --elf step1_baseline/benchmarks/build/$1.elf "${@:2}" > $d/$1.log 2>&1; rm -rf $m' < /tmp/ws_jobs1.txt
for bm in $BMS; do for p in 2 8 28; do for m in 0 1 2; do
  echo "oracle_p${p}_m$m $bm --l1-repl drrip --l2-repl drrip --ws-policy oracle --ws-schedule $OUT/profile/$bm.log --ws-schedule-key WS_SCHEDULE_P$p --ws-schedule-margin $m --ws-trace"
done; done; done > /tmp/ws_jobs2.txt
xargs -P $(nproc) -L 1 bash -c 'd=$OUT/$0; mkdir -p $d; [ -f $d/$1.log ] && grep -q ^WS_CSV_LINE $d/$1.log && exit 0; m=$(mktemp -d); gem5/build/RISCV/gem5.fast -d $m step2_gem5_model/configs/cva6_4core_rtl_baseline.py --elf step1_baseline/benchmarks/build/$1.elf "${@:2}" > $d/$1.log 2>&1; rm -rf $m' < /tmp/ws_jobs2.txt
.venv/bin/python step2_gem5_model/scripts/summarize_ws.py --dir $OUT --step3 step3_cva6_rtl/results/step3_rtl_summary.csv
```

`summarize_ws.py` writes `ws_report.md`, `ws_summary.csv`, `ws_all.csv`,
`ws_policies.png` and `ws_trace_bm12.png`. Everything is relative to
`static_w16` (same replacement, 16 ways); the static oracle is the best fixed
way count per benchmark, the epoch oracle the best of the 9 profiled schedules
(penalty 2/8/28 x margin 0/1/2), both with Δ time ≤ 1% per benchmark.

Self-test preview (same model code; the gem5 run should give the same table):

| Policy | Δ time | worst Δ time | ≤ 1% | Δ energy | Δ EDP | avg ways |
|---|---:|---:|---:|---:|---:|---:|
| atd_edp | +0.63% | +2.65% (bm12) | 9/12 | −43.12% | −42.76% | 5.43 |
| epoch oracle | +0.16% | +1.00% (bm03) | 12/12 | −42.83% | −42.74% | 5.74 |
| atd_dirty_aware | +0.35% | +2.66% (bm12) | 9/12 | −40.37% | −40.16% | 6.48 |
| static oracle | +0.04% | +0.63% (bm11) | 12/12 | −39.03% | −39.01% | 8.17 |
| way_util | +3.48% | +21.1% (bm12) | 8/12 | −29.46% | −27.01% | 7.88 |
| selective_ways | +4.67% | +20.9% (bm12) | 4/12 | −11.47% | −7.33% | 12.59 |

Tuning knobs of `atd_dirty_aware` (defaults = step-3 RTL): `--ws-atd-retain`
(ATD hit retention, per mille, 985), `--ws-atd-stream-ways` (ways of an epoch
with < 5% ATD reuse, 4), `--ws-min-ways` (MIN_ACTIVE_WAYS, 2). With DRRIP,
`--ws-atd-stream-ways 2` (one constant of `l2_way_shutdown_ctrl.sv`) gives in
the self-test vs the step-1 RTL baseline: EDP −42.2%, worst IPC −0.54%,
average powered ways 5.6.

The thresholds of `selective_ways` and `way_util` were tuned for the classic
flow (L2 miss rate ~36%); with the write-through L1D of the RTL the L2 miss
rate is ~5%, so they are not representative without re-tuning.

## Verification

`scripts/run_cva6_rtl_selftest.sh` builds the block models (`src/cva6_rtl/cva6_rtl_model.*`,
the same code the gem5 objects use) with a small RV64IMA ISS that follows the
TimingSimpleCPU protocol, wires them like the gem5 config, and compares with
`step1_baseline/results/step1_baseline_summary.csv`:
**12/12 benchmarks identical** (SoC cycles, instructions, L2 accesses / hits /
misses / write-backs, ROI, energy, checksum).

## Build and run

```bash
python3 step2_gem5_model/src/apply_cva6_rtl_patch.py         # -> gem5/src/cva6_rtl/
(cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))
bash step2_gem5_model/scripts/run_cva6_rtl_selftest.sh          # optional, no gem5 needed
WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_baseline.sh # gem5 + comparison with RTL (L1 RR, L2 FIFO)
gem5/build/RISCV/gem5.fast step2_gem5_model/configs/cva6_4core_rtl_baseline.py \
    --elf step1_baseline/benchmarks/build/bm11_l2_stream_mix.elf \
    --l2-ways 8 --l1-repl drrip --l2-repl srrip                # one other configuration
```

Outputs: `results_rtl_baseline/logs/*.log`,
`results_rtl_baseline/gem5_rtl_vs_rtl_w16.{csv,md}`, and per-block statistics in
`results_rtl_baseline/m5out/<bm>_w16/stats.txt` (`system.cpu*.core_timing`,
`system.cpu*.icache`, `system.cpu*.dcache`, `system.l2bus`, `system.l2cache`,
`system.soc_monitor`). `--l2-ways k` / `--l2-way-mask` give the static way
configurations (RTL `+L2_WAYS=k`). Debug trace: `gem5.opt --debug-flags=Cva6Rtl`.

## Limits / next steps

- Way shutdown: the flush write-backs are counted for energy but take no
  DRAM time (as in the RTL); the wakeup energy and the energy of the ATD /
  controller are not modelled. The epoch oracle relies on an LRU stack profile
  and a miss-penalty estimate, so it is an estimate of the bound, not a proof.
- The sweep above was run with the self-test engine (the same model code as
  the gem5 objects; gem5 = RTL was checked on the 12 benchmarks with RR/FIFO).
  `ENGINE=gem5` reruns it in gem5; `summarize_sweep.py` on both directories
  should give identical tables.
- Victim selection costs no cycles for every policy (as in the RTL, where
  the L2 latency does not depend on the policy); the replacement-state SRAM
  is not in the energy.
- One RTL quirk is not modelled: a store whose fetch misses in the L1I also
  writes memory in the miss cycle (same value, visible earlier). No effect on
  the 12 benchmarks.
- LR/SC: SC always succeeds, as in the RTL (not used by the benchmarks).
- All blocks must share one clock domain (1 GHz).
