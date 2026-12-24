// Programs outside the 12 benchmarks for the L2 controller DSE (./spec.md section 13)
//   WL 1-10  written before the design was final: they made us drop the capacity limit and
//            add the pre-wake and the delay budget
//   WL 11-18 written after the design was frozen, run once as a check
// Build (repo root), e.g. WL 11 without the .bss clear, then compare with the 16-way L2:
//   riscv64-unknown-elf-gcc -march=rv64ima_zicsr -mabi=lp64 -mcmodel=medany -O2 \
//     -ffreestanding -nostdlib -static -DWL=11 -Istep1_baseline/benchmarks \
//     -T step1_baseline/benchmarks/common/link_4core.ld \
//     step1_baseline/benchmarks/common/crt0_4core_noclear.S \
//     step1_baseline/benchmarks/common/syscalls_4core.c \
//     step1_baseline/benchmarks/holdout/holdout.c -o DIR/h11.elf
//   python3 step2_gem5_model/scripts/dse_seg_guard.py --set latency --elf-dir DIR --out DIR/h.csv
#include "common/bench_4core.h"
#define KB 1024
#define U64(b) ((b) / 8)
static uint64_t A[U64(1024 * KB)] __attribute__((aligned(4096)));
static uint64_t B[U64(512 * KB)] __attribute__((aligned(4096)));
static uint32_t P[NUM_CORES][4096] __attribute__((aligned(4096)));
static uint64_t loc[NUM_CORES][256] __attribute__((aligned(4096)));
static uint64_t rd_lines(volatile uint64_t *p, size_t bytes, size_t off, size_t step) {
    uint64_t s = 0;
    for (size_t i = U64(off); i < U64(bytes); i += U64(step)) s += p[i];
    return s;
}
static void wr_lines(volatile uint64_t *p, size_t bytes, size_t off, size_t step, uint64_t v) {
    for (size_t i = U64(off); i < U64(bytes); i += U64(step)) p[i] = v + i;
}
static uint64_t lfsr(uint64_t x) { x ^= x << 13; x ^= x >> 7; x ^= x << 17; return x; }
uint64_t run_benchmark_core(int cid) {
    uint64_t acc = cid + 1; size_t off = cid * 64, st = 4 * 64;
#if WL == 1   /* stream 1 MiB twice, then an 8-way working set looped 5 times */
    for (int k = 0; k < 2; k++) acc += rd_lines(A, 1024 * KB, off, st);
    bench_phase_sync(cid, 1);
    for (int k = 0; k < 5; k++) { wr_lines(B, 256 * KB, off, st, acc); acc += rd_lines(B, 256 * KB, off, st); }
#elif WL == 2 /* stream and a 6-way set alternate 3 times */
    for (int r = 0; r < 3; r++) {
        acc += rd_lines(A + U64(256 * KB) * r, 512 * KB, off, st);
        bench_phase_sync(cid, 2 * r + 1);
        for (int k = 0; k < 4; k++) acc += rd_lines(B, 192 * KB, off, st);
        bench_phase_sync(cid, 2 * r + 2);
    }
#elif WL == 3 /* pointer chase, 80 KiB of nodes per core */
    { uint32_t n = 80 * KB / 64; volatile uint64_t *q = A + U64(80 * KB) * cid;
      uint64_t x = 88172645463325252ULL + cid;
      for (uint32_t i = 0; i < n; i++) P[cid][i] = i;
      for (uint32_t i = n - 1; i > 0; i--) { x = lfsr(x); uint32_t j = x % (i + 1), t = P[cid][i]; P[cid][i] = P[cid][j]; P[cid][j] = t; }
      for (uint32_t i = 0; i < n; i++) q[P[cid][i] * 8] = P[cid][(i + 1) % n];
      uint64_t cur = 0; for (uint32_t i = 0; i < 6 * n; i++) cur = q[cur * 8]; acc += cur; }
#elif WL == 4 /* 2-D stencil, two 128 KiB grids, 4 sweeps */
    { const int N = 128; for (int i = cid; i < N; i += 4) for (int j = 0; j < N; j++) A[i * N + j] = i * j;
      bench_phase_sync(cid, 1);
      for (int s = 0; s < 4; s++) { uint64_t *a = s & 1 ? B : A, *b = s & 1 ? A : B;
        for (int i = 1 + cid * 32; i < 1 + (cid + 1) * 32 && i < N - 1; i++) for (int j = 1; j < N - 1; j++)
            b[i * N + j] = (a[(i - 1) * N + j] + a[(i + 1) * N + j] + a[i * N + j - 1] + a[i * N + j + 1]) >> 2;
        bench_phase_sync(cid, s + 2); }
      acc += rd_lines(A, 128 * KB, off, st); }
#elif WL == 5 /* random table updates (256 KiB) fed by a stream */
    { uint64_t x = 1234567 + cid; for (int i = 0; i < 9000; i++) { x = lfsr(x); uint64_t *p = &B[(x & (U64(64 * KB) - 1)) + U64(64 * KB) * cid]; *p += x; if ((i & 7) == 0) acc += A[((i >> 3) * 8 + U64(256 * KB) * cid) % U64(1024 * KB)]; } acc += x; }
#elif WL == 6 /* 1 MiB looped 3 times, twice the L2 */
    for (int k = 0; k < 3; k++) { if (k == 0) wr_lines(A, 1024 * KB, off, st, 7); else acc += rd_lines(A, 1024 * KB, off, st); }
#elif WL == 7 /* data written early, long L1-only phase, read back late */
    wr_lines(B, 320 * KB, off, st, 3);
    bench_phase_sync(cid, 1);
    for (int k = 0; k < 120; k++) for (int i = 0; i < 256; i++) { loc[cid][i] += k; acc ^= loc[cid][i]; }
    bench_phase_sync(cid, 2);
    acc += rd_lines(B, 320 * KB, off, st); acc += rd_lines(B, 320 * KB, 0, st);
#elif WL == 8 /* stream, then late read of a table written before the stream */
    wr_lines(B, 128 * KB, off, st, 3);
    bench_phase_sync(cid, 1);
    for (int k = 0; k < 3; k++) { acc += rd_lines(A + U64(320 * KB) * (k % 3), 320 * KB, off, st); acc += rd_lines(B, 128 * KB, off, st); }
    bench_phase_sync(cid, 2);
    for (int k = 0; k < 4; k++) acc += rd_lines(B, 128 * KB, off, st);
#elif WL == 9 /* producer / consumer blocks between neighbour cores */
    for (int r = 0; r < 24; r++) { int src = (cid + r) & 3; wr_lines(A + U64(48 * KB) * cid, 48 * KB, 0, 64, r); bench_phase_sync(cid, 2 * r + 1); acc += rd_lines(A + U64(48 * KB) * src, 48 * KB, 0, 64); bench_phase_sync(cid, 2 * r + 2); if (r == 7) break; }
#elif WL == 10 /* bm11-like mix whose hot set grows late */
    if (cid == 0) { for (int k = 0; k < 24; k++) acc += rd_lines(B, 64 * KB, 0, 64); for (int k = 0; k < 5; k++) acc += rd_lines(B, 288 * KB, 0, 64); }
    else if (cid == 1) { for (int k = 0; k < 14; k++) acc += rd_lines(B + U64(320 * KB), 96 * KB, 0, 64); }
    else for (int k = 0; k < 2; k++) acc += rd_lines(A + U64(512 * KB) * (cid - 2), 512 * KB, 0, 64);
#elif WL == 11 /* 384 KiB read backwards, 3 times (the pre-wake looks the wrong way) */
    wr_lines(A, 384 * KB, off, st, 1); bench_phase_sync(cid, 1);
    for (int k = 0; k < 3; k++) for (size_t i = U64(384 * KB) / 32; i-- > 0;) acc += ((volatile uint64_t *)A)[i * 32 + cid * 8];
#elif WL == 12 /* stride of 17 lines: every access in another segment */
    { volatile uint64_t *q = A; size_t n = 256 * KB / 64, x = cid * (n / 4);
      for (int i = 0; i < 6000; i++) { acc += q[x * 8]; x = (x + 17) % n; } }
#elif WL == 13 /* column-wise walk over a 256 KiB matrix, one core per quarter */
    { const int R = 256, C = 128; for (int k = 0; k < 2; k++) { for (int j = cid * C / 4; j < (cid + 1) * C / 4; j += 2) for (int i = 0; i < R; i++) A[i * C + j] += i ^ j; bench_phase_sync(cid, k + 1); } acc += A[cid]; }
#elif WL == 14 /* hash join: 128 KiB build table, probes from a 512 KiB stream */
    { size_t n = U64(128 * KB); for (size_t i = cid; i < n; i += 4) B[(i * 2654435761u) & (n - 1)] = i; bench_phase_sync(cid, 1);
      for (size_t i = cid * 8; i < U64(512 * KB); i += 32) acc += B[((A[i] + i) * 2654435761u) & (n - 1)]; }
#elif WL == 15 /* eight interleaved streams per core */
    for (int k = 0; k < 2; k++) for (size_t i = cid * 8; i < U64(64 * KB); i += 32) for (int s = 0; s < 8; s++) acc += ((volatile uint64_t *)A)[U64(64 * KB) * s + i];
#elif WL == 16 /* uniform random reads and writes over 512 KiB */
    { uint64_t x = 987654321u + 77 * cid; for (int i = 0; i < 7000; i++) { x = lfsr(x); size_t j = x & (U64(512 * KB) - 1); if (x >> 62) acc += A[j]; else A[j & ~3ull | cid] = x; } }
#elif WL == 17 /* bursts of L2 work with pauses longer than the sleep threshold */
    for (int k = 0; k < 40; k++) { for (int i = 0; i < 48; i++) acc += ((volatile uint64_t *)A)[((k * 977 + i * 5 + cid * 1024) % 4096) * 8]; for (int i = 0; i < 400; i++) loc[cid][i & 63] += acc; }
#elif WL == 18 /* one core loops 448 KiB, the others spin on private data */
    if (cid == 2) { for (int k = 0; k < 4; k++) acc += rd_lines(A, 448 * KB, 0, 64); } else { for (int i = 0; i < 60000; i++) loc[cid][i & 127] += i; acc += loc[cid][3]; }
#endif
    return acc;
}
