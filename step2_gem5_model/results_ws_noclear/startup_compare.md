# Way shutdown: có và không có pha khởi động

- **Có khởi động**: crt0 gốc, core 0 xoá toàn bộ `.bss` trước khi thả core 1–3 (kết quả hiện có).
- **Không khởi động**: `crt0_4core_noclear.S`, không xoá `.bss` (bộ nhớ mô phỏng đã bằng 0), cùng địa chỉ code/data.
- Mốc: RTL baseline = `static_w16_rr_fifo`; DRRIP-16 = `static_w16` (chỉ khác ở way shutdown).
- Δ time, Δ energy, Δ EDP: geomean 12 benchmark, EDP = E(L2+DRAM) × SoC cycles. Ways, saving, miss rate: trung bình cộng. Chênh lệch miss rate tính bằng pp.
- Array saving = (16 − ways)/16 × 0.96 (leakage SRAM array có thể gate); leakage saving = tổng leakage L2 kể cả periphery 18 mW.

## 1. Tỉ lệ pha khởi động và checksum

| Benchmark | Pre-ROI (có) | Pre-ROI (không) | SoC cycles baseline (có → không) | Checksum giống nhau |
|---|---:|---:|---:|---|
| bm01_coremark | 3.7% | 0.0% | 486,453 → 468,738 | có |
| bm02_dhrystone | 9.5% | 0.1% | 70,507 → 63,682 | có |
| bm03_matmul | 4.7% | 0.0% | 3,595,661 → 3,424,948 | có |
| bm04_spmv | 37.4% | 0.0% | 468,410 → 289,519 | có |
| bm05_qsort_rsort | 19.3% | 0.0% | 1,032,716 → 832,976 | có |
| bm06_vvadd | 55.4% | 0.0% | 537,994 → 239,991 | có |
| bm07_memcpy | 66.0% | 0.0% | 600,799 → 200,235 | có |
| bm08_l2_light_1core | 44.5% | 0.0% | 310,915 → 171,026 | có |
| bm09_l2_medium_2cores | 59.9% | 0.0% | 436,183 → 175,170 | có |
| bm10_l2_heavy_4cores | 62.7% | 0.0% | 612,685 → 228,672 | có |
| bm11_l2_stream_mix | 65.6% | 0.0% | 1,408,818 → 484,277 | có |
| bm12_l2_dynamic_4phases | 58.7% | 0.0% | 695,983 → 287,931 | có |

## 2. Năng lượng và công suất

| Trường hợp | Cấu hình | Avg ways | Array saving | Bài > 70% | Leakage saving | Δ E vs baseline | Δ EDP vs baseline | Δ EDP vs DRRIP-16 |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| Có khởi động | DRRIP, 16 way | 16.00 | 0.0% | 0 | 0.0% | -0.95% | **-1.62%** | +0.00% |
| Có khởi động | RR/FIFO + atd, stream 4 | 6.49 | 57.1% | 2 | 47.8% | -40.51% | **-40.44%** | -39.46% |
| Có khởi động | DRRIP + atd, stream 4 | 6.48 | 57.1% | 2 | 47.9% | -40.93% | **-41.13%** | -40.16% |
| Có khởi động | DRRIP + atd, stream 2 (final) | 5.79 | 61.3% | 3 | 51.4% | -42.07% | **-42.19%** | -41.24% |
| Không khởi động | DRRIP, 16 way | 16.00 | 0.0% | 0 | 0.0% | -2.27% | **-4.20%** | +0.00% |
| Không khởi động | RR/FIFO + atd, stream 4 | 8.58 | 44.5% | 3 | 37.3% | -25.97% | **-18.72%** | -15.15% |
| Không khởi động | DRRIP + atd, stream 4 | 8.65 | 44.1% | 3 | 37.0% | -26.22% | **-19.72%** | -16.21% |
| Không khởi động | DRRIP + atd, stream 2 (final) | 8.46 | 45.2% | 4 | 37.9% | -27.90% | **-21.54%** | -18.10% |

## 3. Hiệu năng và miss rate

| Trường hợp | Cấu hình | ROI time vs baseline (geo / xấu nhất) | ROI time vs DRRIP-16 (geo / xấu nhất) | SoC time vs baseline (xấu nhất) | Miss rate toàn run | Δ miss vs baseline (TB / max) | ROI miss rate | Δ ROI miss vs DRRIP-16 (TB / max) |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| Có khởi động | DRRIP, 16 way | -1.60% / +1.81% (bm06) | +0.00% / +0.00% (bm01) | +0.81% | 5.33% | -0.09 / +0.37 pp | 3.25% | +0.00 / +0.00 pp |
| Có khởi động | RR/FIFO + atd, stream 4 | +0.27% / +5.97% (bm09) | +1.90% / +11.22% (bm09) | +2.41% | 7.45% | +2.03 / +4.62 pp | 7.20% | +3.95 / +8.37 pp |
| Có khởi động | DRRIP + atd, stream 4 | -0.71% / +1.80% (bm12) | +0.90% / +6.63% (bm12) | +0.74% | 7.46% | +2.04 / +5.07 pp | 7.08% | +3.84 / +8.89 pp |
| Có khởi động | DRRIP + atd, stream 2 (final) | -0.46% / +1.54% (bm12) | +1.16% / +6.36% (bm12) | +0.64% | 8.37% | +2.95 / +6.05 pp | 8.71% | +5.47 / +10.74 pp |
| Không khởi động | DRRIP, 16 way | -1.97% / +1.72% (bm06) | +0.00% / +0.00% (bm01) | +1.72% | 8.59% | -0.26 / +1.15 pp | 8.59% | -0.00 / +0.00 pp |
| Không khởi động | RR/FIFO + atd, stream 4 | +9.81% / +31.24% (bm12) | +12.02% / +37.59% (bm12) | +31.23% | 12.20% | +3.35 / +7.79 pp | 12.19% | +3.60 / +7.49 pp |
| Không khởi động | DRRIP + atd, stream 4 | +8.81% / +29.63% (bm09) | +10.99% / +36.05% (bm09) | +29.62% | 12.78% | +3.94 / +9.51 pp | 12.78% | +4.19 / +10.10 pp |
| Không khởi động | DRRIP + atd, stream 2 (final) | +8.82% / +29.63% (bm09) | +11.01% / +36.05% (bm09) | +29.62% | 12.80% | +3.95 / +9.51 pp | 12.79% | +4.21 / +10.10 pp |

## 4. Cấu hình final (`atd_stream2`) theo từng benchmark (có → không khởi động)

| Benchmark | Avg ways | Array saving | Δ EDP vs baseline | Δ EDP vs DRRIP-16 | Δ ROI time vs DRRIP-16 | ROI miss rate |
|---|---:|---:|---:|---:|---:|---:|
| bm01_coremark | 2.36 → 2.10 | 81.8% → 83.4% | -67.69% → -69.10% | -67.69% → -69.10% | +0.01% → +0.01% | 0.51% → 2.05% |
| bm02_dhrystone | 3.75 → 3.13 | 73.5% → 77.2% | -58.45% → -61.30% | -58.45% → -61.30% | +0.00% → +0.00% | 0.15% → 0.49% |
| bm03_matmul | 6.89 → 3.72 | 54.7% → 73.7% | -43.25% → -57.19% | -43.22% → -57.14% | -0.05% → +0.82% | 0.26% → 0.80% |
| bm04_spmv | 6.08 → 7.45 | 59.5% → 51.3% | -41.29% → -21.50% | -41.52% → -21.93% | -1.20% → +4.99% | 4.31% → 10.74% |
| bm05_qsort_rsort | 6.99 → 8.04 | 54.1% → 47.8% | -37.70% → -37.60% | -37.71% → -37.61% | +0.68% → +0.01% | 2.86% → 2.66% |
| bm06_vvadd | 6.92 → 9.72 | 54.5% → 37.7% | -29.00% → +21.81% | -30.14% → +17.84% | -1.95% → +12.55% | 10.23% → 19.51% |
| bm07_memcpy | 6.02 → 11.40 | 59.9% → 27.6% | -31.30% → +15.04% | -31.33% → +15.20% | -2.74% → +12.08% | 8.02% → 11.38% |
| bm08_l2_light_1core | 3.68 → 4.13 | 73.9% → 71.2% | -53.77% → -44.68% | -50.96% → -38.36% | +1.35% → +13.66% | 4.35% → 8.62% |
| bm09_l2_medium_2cores | 5.38 → 8.31 | 63.7% → 46.1% | -37.56% → +24.70% | -35.18% → +36.72% | +6.26% → +36.05% | 8.86% → 15.66% |
| bm10_l2_heavy_4cores | 6.88 → 13.50 | 54.7% → 15.0% | -27.91% → +45.53% | -25.81% → +56.72% | +5.03% → +22.16% | 10.76% → 18.38% |
| bm11_l2_stream_mix | 6.75 → 15.78 | 55.5% → 1.3% | -34.23% → -4.35% | -30.65% → +15.19% | +0.66% → +6.03% | 43.53% → 45.32% |
| bm12_l2_dynamic_4phases | 7.73 → 14.22 | 49.6% → 10.7% | -25.13% → +61.38% | -22.26% → +76.65% | +6.36% → +30.90% | 10.73% → 17.92% |

