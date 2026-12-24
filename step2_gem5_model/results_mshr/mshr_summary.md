# L2 MSHR + fill engine: mô hình cũ (L2_MODEL 0) so với mô hình mới (L2_MODEL 1)

- Nhãn: *Measured (trong mô hình)*, gem5 (`cva6_4core_rtl_baseline.py`); RTL step 3 cho cùng số liệu trên cả 34 trường. NoC/DRAM vẫn là *Assumed* (miss 28 chu kỳ, băng thông vô hạn).
- L2_MODEL 1: `N_MSHR` 8, `VICTIM_WB_CYCLES` 10, port arbiter bật (fill > demand > flush). Run `static_*` và `atd_stream2` của L2_MODEL 1 dùng `PORT_ARB 1` với flush mặc định (16 set/slot, 0 slot ghi, K 16); `pa_f1_w4_k16` = `PORT_ARB 1`, 1 set/slot, 4 slot ghi, K 16.
- Δ so với mốc của **cùng** mô hình: baseline = `static_w16_rr_fifo`, DRRIP-16 = `static_w16`. EDP = E(L2+DRAM) × SoC cycles. Δ: geomean 12 benchmark; miss rate, ways, leakage saving: trung bình cộng. m1/m0 = ROI time L2_MODEL 1 / L2_MODEL 0 của cùng cấu hình.
- Merges, MSHR full, demand chờ fill: tổng 12 benchmark (chu kỳ đếm cả run). Max used: lớn nhất trên 12 benchmark. Latency chờ đọc = Σ `read_wait_lat_sum` / Σ `read_wait_cnt` (response − grant của lần đọc chờ fill, gồm cả merge); đọc phải chờ = Σ `read_wait_cnt` / Σ lệnh đọc L2. Mô hình cũ giả định 32 (42 khi wakeup).
- **E3/E4 chỉ cho thấy độ nhạy của cấu hình way-shutdown** theo N và V: chúng được so với `m1_pa_f1_w4_k16` (N 8, V 10), không phải với baseline, vì baseline chỉ chạy ở N 8, V 10. So sánh với baseline cùng (N, V): `results_mshr_e5/mshr_e5_summary.md`.

## Có khởi động (`build/`)

### E1, E2: mô hình cũ / mới

| Nhóm | Cấu hình | Ý nghĩa | Model | ROI time m1/m0 (geo / xấu nhất) | Δ EDP vs baseline (geo / xấu nhất) | Δ EDP vs DRRIP-16 (geo / xấu nhất) | Δ ROI time vs DRRIP-16 (geo / xấu nhất) | L2 miss rate | Avg ways | Leakage saving | Shutdowns | Flush/way | Merges | Max used | MSHR full | Demand chờ fill | Đọc phải chờ | Latency chờ đọc |
|---|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| E1 | `static_w16_rr_fifo` | RTL baseline (L1 RR, L2 FIFO, 16 way) | 0 |  | +0.00% / +0.00% | +1.65% / +6.09% | +1.63% / +5.72% (bm08) | 5.42% | 16.00 | 0.0% | 0 | 0 | 0 | 0 | 0 | 0 | 0.00% | – |
| E1 | `static_w16_rr_fifo` | RTL baseline (L1 RR, L2 FIFO, 16 way) | 1 | +4.53% / +62.73% (bm11) | +0.00% / +0.00% | +2.59% / +16.99% | +2.78% / +16.59% (bm11) | 5.46% | 16.00 | 0.0% | 0 | 0 | 352,860 | 8 | 42,171 | 374,062 | 7.80% | 48.1 |
| E1 | `static_w16` | DRRIP-16, không way-shutdown | 0 |  | -1.62% / +1.64% | +0.00% / +0.00% | +0.00% / +0.00% (bm01) | 5.33% | 16.00 | 0.0% | 0 | 0 | 0 | 0 | 0 | 0 | 0.00% | – |
| E1 | `static_w16` | DRRIP-16, không way-shutdown | 1 | +3.36% / +42.91% (bm11) | -2.52% / +1.57% | +0.00% / +0.00% | +0.00% / +0.00% (bm01) | 5.24% | 16.00 | 0.0% | 0 | 0 | 352,712 | 8 | 9,802 | 281,973 | 6.97% | 45.6 |
| E2 | `atd_stream2` | way-shutdown, flush song song | 0 |  | -42.19% / -25.13% | -41.24% / -22.26% | +1.16% / +6.36% (bm12) | 8.37% | 5.79 | 51.4% | 199 | 32 | 0 | 0 | 0 | 0 | 0.00% | – |
| E2 | `atd_stream2` | way-shutdown, flush song song | 1 | +7.54% / +42.46% (bm11) | -37.83% / -14.06% | -36.22% / -11.13% | +5.25% / +18.50% (bm10) | 8.22% | 5.67 | 52.0% | 205 | 43 | 391,382 | 8 | 80,966 | 696,361 | 8.23% | 43.4 |
| E2 | `pa_f1_w4_k16` | way-shutdown + port arbiter danh nghĩa | 0 |  | -42.01% / -27.58% | -41.05% / -24.79% | +0.25% / +3.46% (bm09) | 8.08% | 5.98 | 50.4% | 198 | 665 | 0 | 0 | 0 | 0 | 0.00% | – |
| E2 | `pa_f1_w4_k16` | way-shutdown + port arbiter danh nghĩa | 1 | +6.60% / +41.17% (bm11) | -37.82% / -16.97% | -36.21% / -13.70% | +3.40% / +13.01% (bm10) | 7.99% | 5.88 | 50.9% | 200 | 692 | 390,132 | 8 | 79,632 | 660,180 | 7.37% | 44.0 |

### E3, E4: độ nhạy của `pa_f1_w4_k16` theo N_MSHR và VICTIM_WB_CYCLES (L2_MODEL 1, so với chính nó ở N 8, V 10, không so với baseline)

| Nhóm | Run | N_MSHR | VICTIM_WB | Δ ROI time vs N 8, V 10 (geo / xấu nhất) | Δ EDP vs N 8, V 10 (geo / xấu nhất) | L2 miss rate | Avg ways | Shutdowns | Flush/way | Merges | Max used | MSHR full | Demand chờ fill | Đọc phải chờ | Latency chờ đọc |
|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| E3 | `m1_pa_f1_w4_k16_n4` | 4 | 10 | +4.45% / +11.16% (bm10) | +3.81% / +9.09% (bm10) | 8.04% | 5.93 | 204 | 697 | 382,028 | 4 | 315,854 | 644,747 | 7.34% | 43.6 |
| E3/E4 | `m1_pa_f1_w4_k16` | 8 | 10 | +0.00% / +0.00% (bm01) | +0.00% / +0.00% (bm01) | 7.99% | 5.88 | 200 | 692 | 390,132 | 8 | 79,632 | 660,180 | 7.37% | 44.0 |
| E3 | `m1_pa_f1_w4_k16_n16` | 16 | 10 | -0.99% / +0.60% (bm06) | -0.78% / +0.21% (bm06) | 7.99% | 5.85 | 202 | 689 | 391,836 | 16 | 3,489 | 681,121 | 7.36% | 44.1 |
| E4 | `m1_pa_f1_w4_k16_v4` | 8 | 4 | -3.40% / +0.00% (bm01) | -7.66% / +0.00% (bm01) | 7.97% | 5.97 | 198 | 674 | 392,153 | 8 | 68,850 | 158,184 | 7.37% | 35.6 |

#### `mshr_max_used` / `mshr_full_cycles` theo benchmark

| Benchmark | N=4, V=10 | N=8, V=10 | N=16, V=10 | N=8, V=4 |
|---|---:|---:|---:|---:|
| bm01_coremark | 4 / 85 | 6 / 0 | 6 / 0 | 6 / 0 |
| bm02_dhrystone | 4 / 81 | 5 / 0 | 5 / 0 | 5 / 0 |
| bm03_matmul | 4 / 15,020 | 8 / 3,886 | 11 / 0 | 8 / 3,481 |
| bm04_spmv | 4 / 10,299 | 7 / 0 | 7 / 0 | 7 / 0 |
| bm05_qsort_rsort | 4 / 19,935 | 8 / 51 | 12 / 0 | 8 / 47 |
| bm06_vvadd | 4 / 28,016 | 8 / 669 | 12 / 0 | 8 / 704 |
| bm07_memcpy | 4 / 1,337 | 5 / 0 | 5 / 0 | 5 / 0 |
| bm08_l2_light_1core | 4 / 4,137 | 8 / 442 | 9 / 0 | 8 / 148 |
| bm09_l2_medium_2cores | 4 / 19,281 | 8 / 4,083 | 13 / 0 | 8 / 3,692 |
| bm10_l2_heavy_4cores | 4 / 44,208 | 8 / 15,483 | 16 / 863 | 8 / 15,508 |
| bm11_l2_stream_mix | 4 / 129,097 | 8 / 37,594 | 16 / 864 | 8 / 29,013 |
| bm12_l2_dynamic_4phases | 4 / 44,358 | 8 / 17,424 | 16 / 1,762 | 8 / 16,257 |

### Đọc phải chờ fill (L2_MODEL 1, N 8, V 10)

Mỗi ô: tỉ lệ lệnh đọc L2 phải chờ fill / latency chờ trung bình (chu kỳ). *Measured* trong mô hình; phần DRAM (28 chu kỳ) vẫn là *Assumed*.

| Benchmark | `m1_static_w16` | `m1_atd_stream2` | `m1_pa_f1_w4_k16` |
|---|---:|---:|---:|
| bm01_coremark | 27.03% / 30.4 | 27.03% / 30.6 | 27.03% / 30.1 |
| bm02_dhrystone | 42.08% / 30.1 | 42.08% / 30.1 | 43.41% / 30.2 |
| bm03_matmul | 0.59% / 29.8 | 0.87% / 39.0 | 0.94% / 38.1 |
| bm04_spmv | 0.15% / 29.9 | 0.78% / 33.1 | 0.66% / 32.8 |
| bm05_qsort_rsort | 0.67% / 30.7 | 3.61% / 38.3 | 2.95% / 38.8 |
| bm06_vvadd | 0.21% / 29.8 | 0.88% / 35.2 | 0.66% / 36.5 |
| bm07_memcpy | 0.49% / 42.3 | 2.08% / 33.2 | 1.37% / 33.9 |
| bm08_l2_light_1core | 0.25% / 30.7 | 0.96% / 34.5 | 0.56% / 36.4 |
| bm09_l2_medium_2cores | 0.11% / 30.8 | 1.62% / 32.6 | 0.91% / 33.1 |
| bm10_l2_heavy_4cores | 0.09% / 33.5 | 2.45% / 32.4 | 1.50% / 32.7 |
| bm11_l2_stream_mix | 49.13% / 46.0 | 47.93% / 45.9 | 46.00% / 45.7 |
| bm12_l2_dynamic_4phases | 0.15% / 43.2 | 2.50% / 32.8 | 1.33% / 33.4 |

## Không khởi động (`build_noclear/`)

### E1, E2: mô hình cũ / mới

| Nhóm | Cấu hình | Ý nghĩa | Model | ROI time m1/m0 (geo / xấu nhất) | Δ EDP vs baseline (geo / xấu nhất) | Δ EDP vs DRRIP-16 (geo / xấu nhất) | Δ ROI time vs DRRIP-16 (geo / xấu nhất) | L2 miss rate | Avg ways | Leakage saving | Shutdowns | Flush/way | Merges | Max used | MSHR full | Demand chờ fill | Đọc phải chờ | Latency chờ đọc |
|---|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| E1 | `static_w16_rr_fifo` | RTL baseline (L1 RR, L2 FIFO, 16 way) | 0 |  | +0.00% / +0.00% | +4.38% / +20.42% | +2.01% / +6.71% (bm11) | 8.85% | 16.00 | 0.0% | 0 | 0 | 0 | 0 | 0 | 0 | 0.00% | – |
| E1 | `static_w16_rr_fifo` | RTL baseline (L1 RR, L2 FIFO, 16 way) | 1 | +6.76% / +51.38% (bm11) | +0.00% / +0.00% | +5.33% / +38.81% | +2.54% / +16.17% (bm11) | 8.97% | 16.00 | 0.0% | 0 | 0 | 31,562 | 8 | 120,482 | 265,301 | 7.80% | 48.7 |
| E1 | `static_w16` | DRRIP-16, không way-shutdown | 0 |  | -4.20% / +3.37% | +0.00% / +0.00% | +0.00% / +0.00% (bm01) | 8.59% | 16.00 | 0.0% | 0 | 0 | 0 | 0 | 0 | 0 | 0.00% | – |
| E1 | `static_w16` | DRRIP-16, không way-shutdown | 1 | +6.20% / +39.04% (bm11) | -5.06% / +3.18% | +0.00% / +0.00% | +0.00% / +0.00% (bm01) | 8.58% | 16.00 | 0.0% | 0 | 0 | 31,546 | 8 | 112,826 | 187,349 | 5.57% | 44.5 |
| E2 | `atd_stream2` | way-shutdown, flush song song | 0 |  | -21.54% / +61.38% | -18.10% / +76.65% | +11.01% / +36.05% (bm09) | 12.80% | 8.46 | 37.9% | 312 | 32 | 0 | 0 | 0 | 0 | 0.00% | – |
| E2 | `atd_stream2` | way-shutdown, flush song song | 1 | +12.23% / +42.63% (bm11) | -17.88% / +87.78% | -13.51% / +104.14% | +17.31% / +47.80% (bm10) | 12.29% | 7.98 | 40.4% | 305 | 58 | 40,898 | 8 | 134,001 | 469,312 | 19.40% | 38.0 |
| E2 | `pa_f1_w4_k16` | way-shutdown + port arbiter danh nghĩa | 0 |  | -26.90% / +39.46% | -23.70% / +34.91% | +6.67% / +19.31% (bm06) | 11.35% | 8.80 | 36.2% | 225 | 877 | 0 | 0 | 0 | 0 | 0.00% | – |
| E2 | `pa_f1_w4_k16` | way-shutdown + port arbiter danh nghĩa | 1 | +11.47% / +39.98% (bm11) | -23.47% / +52.34% | -19.39% / +65.62% | +11.96% / +33.39% (bm06) | 11.22% | 8.45 | 38.0% | 284 | 871 | 40,825 | 8 | 125,859 | 399,844 | 16.39% | 38.5 |

### E3, E4: độ nhạy của `pa_f1_w4_k16` theo N_MSHR và VICTIM_WB_CYCLES (L2_MODEL 1, so với chính nó ở N 8, V 10, không so với baseline)

| Nhóm | Run | N_MSHR | VICTIM_WB | Δ ROI time vs N 8, V 10 (geo / xấu nhất) | Δ EDP vs N 8, V 10 (geo / xấu nhất) | L2 miss rate | Avg ways | Shutdowns | Flush/way | Merges | Max used | MSHR full | Demand chờ fill | Đọc phải chờ | Latency chờ đọc |
|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| E3 | `m1_pa_f1_w4_k16_n4` | 4 | 10 | +7.23% / +20.35% (bm09) | +13.43% / +42.68% (bm09) | 11.82% | 8.24 | 238 | 783 | 19,932 | 4 | 436,389 | 365,902 | 17.39% | 38.1 |
| E3/E4 | `m1_pa_f1_w4_k16` | 8 | 10 | +0.00% / +0.00% (bm01) | +0.00% / +0.00% (bm01) | 11.22% | 8.45 | 284 | 871 | 40,825 | 8 | 125,859 | 399,844 | 16.39% | 38.5 |
| E3 | `m1_pa_f1_w4_k16_n16` | 16 | 10 | -6.37% / +1.11% (bm06) | -11.20% / +5.46% (bm03) | 10.37% | 8.74 | 216 | 1058 | 53,451 | 16 | 5,793 | 362,120 | 13.25% | 39.8 |
| E4 | `m1_pa_f1_w4_k16_v4` | 8 | 4 | -4.89% / +0.00% (bm02) | -7.28% / +0.00% (bm02) | 11.23% | 8.61 | 282 | 867 | 41,335 | 8 | 110,110 | 175,337 | 16.44% | 34.1 |

#### `mshr_max_used` / `mshr_full_cycles` theo benchmark

| Benchmark | N=4, V=10 | N=8, V=10 | N=16, V=10 | N=8, V=4 |
|---|---:|---:|---:|---:|
| bm01_coremark | 4 / 2,079 | 8 / 419 | 12 / 0 | 8 / 419 |
| bm02_dhrystone | 4 / 138 | 8 / 1 | 8 / 0 | 8 / 1 |
| bm03_matmul | 4 / 27,989 | 8 / 9,300 | 13 / 0 | 8 / 8,040 |
| bm04_spmv | 4 / 27,625 | 8 / 4,355 | 9 / 0 | 8 / 4,362 |
| bm05_qsort_rsort | 4 / 24,686 | 8 / 7,690 | 9 / 0 | 8 / 7,690 |
| bm06_vvadd | 4 / 67,548 | 8 / 18,164 | 8 / 0 | 8 / 15,104 |
| bm07_memcpy | 4 / 39,855 | 5 / 0 | 5 / 0 | 5 / 0 |
| bm08_l2_light_1core | 4 / 5,579 | 8 / 248 | 8 / 0 | 8 / 248 |
| bm09_l2_medium_2cores | 4 / 26,818 | 8 / 4,932 | 12 / 0 | 8 / 4,640 |
| bm10_l2_heavy_4cores | 4 / 53,204 | 8 / 21,066 | 16 / 2,639 | 8 / 18,776 |
| bm11_l2_stream_mix | 4 / 106,658 | 8 / 37,952 | 16 / 536 | 8 / 31,393 |
| bm12_l2_dynamic_4phases | 4 / 54,210 | 8 / 21,732 | 16 / 2,618 | 8 / 19,437 |

### Đọc phải chờ fill (L2_MODEL 1, N 8, V 10)

Mỗi ô: tỉ lệ lệnh đọc L2 phải chờ fill / latency chờ trung bình (chu kỳ). *Measured* trong mô hình; phần DRAM (28 chu kỳ) vẫn là *Assumed*.

| Benchmark | `m1_static_w16` | `m1_atd_stream2` | `m1_pa_f1_w4_k16` |
|---|---:|---:|---:|
| bm01_coremark | 27.90% / 30.3 | 27.90% / 30.8 | 27.90% / 30.8 |
| bm02_dhrystone | 44.57% / 29.9 | 44.57% / 29.9 | 45.98% / 30.0 |
| bm03_matmul | 0.64% / 29.7 | 61.02% / 35.0 | 60.71% / 34.8 |
| bm04_spmv | 0.18% / 29.3 | 4.86% / 33.7 | 5.69% / 33.4 |
| bm05_qsort_rsort | 0.70% / 29.8 | 1.99% / 39.7 | 1.99% / 39.7 |
| bm06_vvadd | 0.24% / 28.8 | 26.90% / 33.0 | 30.13% / 34.7 |
| bm07_memcpy | 0.48% / 34.3 | 30.23% / 32.2 | 30.14% / 32.7 |
| bm08_l2_light_1core | 0.23% / 30.1 | 6.26% / 33.0 | 0.35% / 32.7 |
| bm09_l2_medium_2cores | 0.10% / 30.2 | 8.77% / 32.3 | 3.64% / 35.0 |
| bm10_l2_heavy_4cores | 0.09% / 29.7 | 11.76% / 32.4 | 6.91% / 32.6 |
| bm11_l2_stream_mix | 38.86% / 45.2 | 51.09% / 46.2 | 45.85% / 45.6 |
| bm12_l2_dynamic_4phases | 0.16% / 30.4 | 11.84% / 33.7 | 8.26% / 34.4 |

