# Dynamic L2 way shutdown (gem5)

12 benchmarks. Reference = `static_w16` (all 16 ways, same replacement policy, step-3 energy accounting: L2 dynamic + leakage of the powered ways + 4% of the gated ones + DRAM incl. flush write-backs). Geometric means; EDP = energy x SoC cycles.

Reference vs the RTL replacement policies (L1 RR, L2 FIFO), both with 16 ways: Δ time -0.68%, Δ energy -0.95%, Δ EDP -1.62%.

## Policies

| Policy | Δ time | worst Δ time | ≤ budget | Δ energy | Δ EDP | avg ways | flush WB | transitions |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| atd_edp (ATD + EDP model) | +0.63% | +2.65% (bm12_l2_dynamic_4phases) | 9/12 | -43.12% | **-42.76%** | 5.43 | 5918 | 583 |
| epoch oracle (clairvoyant schedule) | +0.16% | +1.00% (bm03_matmul) | 12/12 | -42.83% | **-42.74%** | 5.74 | 15499 | 464 |
| atd_stream2 | +0.47% | +2.55% (bm12_l2_dynamic_4phases) | 9/12 | -41.52% | **-41.24%** | 5.79 | 38 | 319 |
| atd_dirty_aware (step-3 RTL) | +0.35% | +2.66% (bm12_l2_dynamic_4phases) | 9/12 | -40.37% | **-40.16%** | 6.48 | 82 | 329 |
| static oracle (best k per benchmark) | +0.04% | +0.63% (bm11_l2_stream_mix) | 12/12 | -39.03% | **-39.01%** | 8.17 | 0 | 0 |
| way_util | +3.48% | +21.11% (bm12_l2_dynamic_4phases) | 8/12 | -29.46% | **-27.01%** | 7.88 | 52847 | 882 |
| selective_ways | +4.67% | +20.88% (bm12_l2_dynamic_4phases) | 4/12 | -11.47% | **-7.33%** | 12.59 | 27114 | 372 |

Budget for the oracles: Δ time ≤ 1% per benchmark. The epoch oracle replays, per benchmark, the best of the profiled schedules (assumed miss penalty 2/8/28 cycles x margin 0/1/2 ways) that really stays within the budget; it is an estimate of the reachable bound, not a proof.

## Per benchmark: Δ EDP (avg ways, Δ time)

| Benchmark | atd_edp (ATD + EDP model) | epoch oracle (clairvoyant schedule) | atd_stream2 | atd_dirty_aware (step-3 RTL) | static oracle (best k per benchmark) | way_util | selective_ways |
|---|---:|---:|---:|---:|---:|---:|---:|
| bm01_coremark | -67.69% (2.4w, +0.01%) | -61.60% (3.6w, +0.00%) | -67.69% (2.4w, +0.01%) | -65.42% (2.8w, +0.01%) | -69.52% (2.0w, +0.01%) | -58.75% (4.2w, +0.00%) | -37.55% (8.4w, +0.00%) |
| bm02_dhrystone | -58.45% (3.8w, +0.00%) | -52.15% (5.1w, +0.00%) | -58.45% (3.8w, +0.00%) | -54.32% (4.6w, +0.00%) | -66.67% (2.0w, +0.00%) | -41.53% (7.3w, +0.00%) | -30.09% (9.7w, +0.00%) |
| bm03_matmul | -57.28% (3.3w, +0.97%) | -58.74% (3.1w, +1.00%) | -43.22% (6.9w, -0.04%) | -43.21% (6.9w, -0.00%) | -55.74% (4.0w, +0.61%) | -38.37% (8.0w, -0.00%) | -59.47% (2.8w, +1.19%) |
| bm04_spmv | -43.26% (5.7w, -0.68%) | -40.78% (6.4w, +0.06%) | -41.52% (6.1w, -0.75%) | -41.71% (6.5w, -0.74%) | -37.92% (8.0w, +0.01%) | -34.71% (8.1w, +0.27%) | +3.78% (14.2w, +3.70%) |
| bm05_qsort_rsort | -37.67% (7.0w, +0.55%) | -45.54% (5.1w, +0.11%) | -37.71% (7.0w, +0.55%) | -38.04% (7.2w, +0.51%) | -37.80% (8.0w, +0.40%) | -37.10% (8.1w, +0.41%) | -8.96% (12.6w, +0.68%) |
| bm06_vvadd | -30.08% (6.9w, -0.89%) | -29.49% (7.6w, +0.12%) | -30.14% (6.9w, -0.87%) | -29.45% (7.8w, -1.02%) | -19.72% (12.0w, -1.02%) | -15.71% (9.2w, +1.90%) | +7.37% (15.0w, +2.83%) |
| bm07_memcpy | -30.45% (6.1w, -0.44%) | -31.68% (6.7w, -1.04%) | -31.33% (6.0w, -0.93%) | -28.89% (7.2w, -0.55%) | +0.00% (16.0w, +0.00%) | -17.75% (8.5w, -0.20%) | +8.18% (15.7w, +1.33%) |
| bm08_l2_light_1core | -51.03% (3.7w, +0.74%) | -49.71% (4.6w, +0.63%) | -50.96% (3.7w, +0.74%) | -54.71% (4.0w, -0.01%) | -55.28% (4.0w, -0.55%) | -40.88% (7.3w, +0.00%) | +2.17% (11.6w, +11.17%) |
| bm09_l2_medium_2cores | -36.08% (5.2w, +2.46%) | -35.84% (6.8w, +0.13%) | -35.18% (5.4w, +2.45%) | -35.91% (6.2w, +1.38%) | -27.23% (10.0w, +0.07%) | -8.67% (8.2w, +10.77%) | +19.68% (14.7w, +11.32%) |
| bm10_l2_heavy_4cores | -25.99% (6.8w, +1.91%) | -28.26% (7.5w, +0.24%) | -25.81% (6.9w, +1.84%) | -23.62% (7.8w, +1.84%) | -7.89% (14.0w, +0.28%) | +12.18% (9.2w, +12.04%) | +13.14% (15.8w, +4.98%) |
| bm11_l2_stream_mix | -30.32% (6.8w, +0.36%) | -40.52% (3.3w, +0.53%) | -30.65% (6.8w, +0.22%) | -27.25% (7.9w, +0.19%) | -36.57% (2.0w, +0.63%) | -28.34% (7.7w, -2.06%) | +0.00% (16.0w, +0.00%) |
| bm12_l2_dynamic_4phases | -22.27% (7.7w, +2.65%) | -23.43% (9.0w, +0.10%) | -22.26% (7.7w, +2.55%) | -19.56% (8.7w, +2.66%) | +0.00% (16.0w, +0.00%) | +24.49% (8.8w, +21.11%) | +49.25% (14.4w, +20.88%) |

## Oracle choices

| Benchmark | static oracle | epoch oracle |
|---|---|---|
| bm01_coremark | static_w2 | oracle_p8_m0 |
| bm02_dhrystone | static_w2 | oracle_p8_m0 |
| bm03_matmul | static_w4 | oracle_p2_m0 |
| bm04_spmv | static_w8 | oracle_p2_m0 |
| bm05_qsort_rsort | static_w8 | oracle_p2_m0 |
| bm06_vvadd | static_w12 | oracle_p2_m0 |
| bm07_memcpy | static_w16 | oracle_p2_m0 |
| bm08_l2_light_1core | static_w4 | oracle_p8_m0 |
| bm09_l2_medium_2cores | static_w10 | oracle_p2_m1 |
| bm10_l2_heavy_4cores | static_w14 | oracle_p2_m0 |
| bm11_l2_stream_mix | static_w2 | oracle_p2_m0 |
| bm12_l2_dynamic_4phases | static_w16 | oracle_p2_m1 |

## Validation against the step-3 RTL (atd_dirty_aware, L1 RR, L2 FIFO)

| Benchmark | fields equal | RTL ways | model ways | RTL cycles | model cycles | RTL flush WB | model flush WB |
|---|---:|---:|---:|---:|---:|---:|---:|
| bm01_coremark | 24/24 | 2.82 | 2.82 | 486,486 | 486,486 | 0 | 0 |
| bm02_dhrystone | 24/24 | 4.62 | 4.62 | 70,507 | 70,507 | 0 | 0 |
| bm03_matmul | 24/24 | 6.94 | 6.94 | 3,596,308 | 3,596,308 | 31 | 31 |
| bm04_spmv | 24/24 | 6.52 | 6.52 | 464,913 | 464,913 | 0 | 0 |
| bm05_qsort_rsort | 24/24 | 7.24 | 7.24 | 1,038,284 | 1,038,284 | 0 | 0 |
| bm06_vvadd | 24/24 | 7.89 | 7.89 | 532,225 | 532,225 | 0 | 0 |
| bm07_memcpy | 24/24 | 7.13 | 7.13 | 595,860 | 595,860 | 0 | 0 |
| bm08_l2_light_1core | 24/24 | 4.04 | 4.04 | 311,569 | 311,569 | 7 | 7 |
| bm09_l2_medium_2cores | 24/24 | 6.23 | 6.23 | 446,674 | 446,674 | 8 | 8 |
| bm10_l2_heavy_4cores | 24/24 | 7.82 | 7.82 | 614,071 | 614,071 | 4 | 4 |
| bm11_l2_stream_mix | 24/24 | 7.99 | 7.99 | 1,408,731 | 1,408,731 | 0 | 0 |
| bm12_l2_dynamic_4phases | 24/24 | 8.64 | 8.64 | 701,592 | 701,592 | 19 | 19 |

**12/12 benchmarks identical in all 24 fields.**

## Targets vs the RTL baseline (RR/FIFO, 16 ways)

IPC = aggregate 4-core IPC; leakage saving (total) = 1 - L2 leakage power / 111.7 mW (incl. 18 mW always-on periphery); array saving = gated share of the power-gateable SRAM leakage (93.7 mW) = (16 - avg ways)/16 x 0.96; Δ miss = L2 miss rate change in percentage points.

| Policy | worst Δ IPC | Δ EDP | leakage saving (total) | array saving | benchmarks > 70% (array) | mean / max Δ miss |
|---|---:|---:|---:|---:|---:|---:|
| atd_dirty_aware (step-3 RTL) | -0.49% | -41.13% | 47.9% | 57.1% | 2 | +2.04 / +5.07 pp |
| atd_edp (ATD + EDP model) | -0.92% | -43.69% | 53.2% | 63.4% | 4 | +3.04 / +6.06 pp |
| selective_ways | -7.26% | -8.83% | 17.1% | 20.4% | 1 | +1.91 / +6.89 pp |
| way_util | -9.11% | -28.19% | 40.8% | 48.7% | 1 | +3.65 / +12.40 pp |
| atd_stream2 | -0.54% | -42.19% | 51.4% | 61.3% | 3 | +2.95 / +6.05 pp |

