// Copyright 2026 Gem5 x CVA6 Project
// Random test of l2_subsystem without the cores: four AXI masters, one read and one write (or AMO) in
// flight each. Three kinds of lines, all in a few sets so that lines are evicted all the time:
//   private   used by one core: the exact value of every read and AMO is known here
//   counters  8-byte words that all cores increment with AMOs: the final sums must fit (atomicity)
//   shared    any core, any access: checked by the shadow memory inside l2_syn_sim
// Usage: +SEED=n +OPS=n (per core) +IDLE=n (n of 1000: a pause of 300..1300 cycles, segments sleep)
//        +TAGS=n (lines per set and kind, default 40)
//        +MEM_LAT= +MEM_STALL= +BP=n (R / B back-pressure, n of 16)
// With the nominal memory (no +MEM_*) every request also goes to SharedL2Model of step2_gem5_model
// (syn = 1): grant decision and answer cycle of every request must be the same, until a fill waits for
// a free write-back buffer for the first time (not in the model).
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include "Vl2_syn_sim.h"
#include "cva6_rtl_model.hh"
#include "verilated.h"

static uint64_t rs = 88172645463325252ULL;
static uint64_t rnd() { rs ^= rs << 13; rs ^= rs >> 7; rs ^= rs << 17; return rs; }
static unsigned rn(unsigned n) { return (unsigned)(rnd() % n); }
static uint64_t arg(int c, char **v, const char *n, uint64_t d) {
    for (int i = 1; i < c; i++) if (!std::strncmp(v[i], n, std::strlen(n))) return std::strtoull(v[i] + std::strlen(n), nullptr, 0);
    return d;
}
static uint64_t amo(unsigned op, uint64_t a, uint64_t b, bool w) {
    if (w) { a = (uint64_t)(int64_t)(int32_t)a; b = (uint64_t)(int64_t)(int32_t)b; }
    uint64_t r;
    switch (op) {
        case 0x20: r = a + b; break;
        case 0x21: r = a & ~b; break;
        case 0x22: r = a ^ b; break;
        case 0x23: r = a | b; break;
        case 0x24: r = (int64_t)a > (int64_t)b ? a : b; break;
        case 0x25: r = (int64_t)a < (int64_t)b ? a : b; break;
        case 0x26: r = a > b ? a : b; break;
        case 0x27: r = a < b ? a : b; break;
        default:   r = b;
    }
    return r;
}

struct Rd { int st = 0; uint64_t addr = 0; unsigned len = 0, beat = 0; bool lock = false, chk = false; uint64_t exp[2]; };
struct Wr { int st = 0; uint64_t addr = 0; unsigned len = 0, beat = 0, size = 3, atop = 0; bool lock = false, amoR = false, b = false,
            chk = false, counter = false; uint64_t data[2]; uint8_t be[2]; uint64_t exp = 0; };

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    rs ^= arg(argc, argv, "+SEED=", 1) * 0x9E3779B97F4A7C15ULL;
    for (int i = 0; i < 8; i++) rnd();
    const uint64_t ops = arg(argc, argv, "+OPS=", 100000);
    const unsigned tags = (unsigned)arg(argc, argv, "+TAGS=", 40);
    const unsigned idle = (unsigned)arg(argc, argv, "+IDLE=", 1), bp = (unsigned)arg(argc, argv, "+BP=", 0);
    auto *t = new Vl2_syn_sim;
    std::map<uint64_t, uint64_t> priv, count;     // word -> value
    Rd r[4]; Wr w[4];
    uint64_t left[4], done = 0, err = 0, cyc = 0, scok = 0, scfail = 0, amos = 0;
    uint64_t pause[4] = {0, 0, 0, 0}, last = 0;
    bool lrValid[4] = {false, false, false, false}; uint64_t lrAddr[4] = {0};
    for (auto &x : left) x = ops;
    auto line = [&](unsigned kind, unsigned c) {   // sets 0..3 and 60..67 (segment border), tags 0..39
        const unsigned set = rn(3) ? rn(4) : 60 + rn(8), k = kind == 1 ? tags + rn(3) : rn(tags);
        const uint64_t tag = ((uint64_t)k * 5 + (kind == 0 ? c : 4)) % 1024;      // 32 MiB
        return 0x80000000ULL + ((tag * 512 + set) << 6);
    };
    t->clk_i = 0; t->rst_ni = 0; t->ws_enable_i = arg(argc, argv, "+WS_EN=", 1); t->hold_i = 0;
    t->ar_valid_i = t->aw_valid_i = t->w_valid_i = 0; t->r_ready_i = t->b_ready_i = 1;
    for (int i = 0; i < 10; i++) { t->clk_i = !t->clk_i; t->eval(); }
    t->rst_ni = 1;
    int arC = -1, awC = -1, wC = -1;
    // C++ model in lockstep
    using namespace cva6_rtl;
    const bool lock = !arg(argc, argv, "+MEM_LAT=", 0) && !arg(argc, argv, "+MEM_STALL=", 0);
    SharedL2Model::Config mc;
    mc.ws.policy = t->ws_enable_i ? WsPolicy::SEG_GUARD : WsPolicy::STATIC;
    mc.ws.sgSegs = 8; mc.ws.portArb = 1; mc.ws.flushSets = 1; mc.ws.flushWbCycles = 4;
    mc.model = 1; mc.nMshr = 16; mc.victimWbCycles = 2; mc.syn = 1; mc.fillWrCycles = 2;
    SharedL2Model model(mc, [](uint64_t) {});
    uint64_t expAt[4] = {0, 0, 0, 0}, mism = 0, compared = 0, until = 0;
    model.setRespFn([&](unsigned c, uint64_t resp, uint64_t) { expAt[c] = resp; });
    while (cyc < 400000000ULL) {
        // new operations
        for (int c = 0; c < 4; c++) {
            if (pause[c] > cyc || cyc < 20) continue;
            if (left[c] && rn(1000) < idle && r[c].st == 0 && w[c].st == 0) { pause[c] = cyc + 300 + rn(1000); continue; }
            if (left[c] && r[c].st == 0 && rn(3) == 0) {
                Rd x; const unsigned kind = rn(4) ? 2 * rn(2) : 1;
                x.addr = line(kind, c) + 8 * rn(8);
                x.len = kind != 1 && rn(4) ? 1 : 0;
                x.lock = kind == 2 && x.len == 0 && w[c].st == 0 && rn(6) == 0;
                x.chk = kind == 0 && !(w[c].st && ((w[c].addr ^ x.addr) >> 4) == 0);   // no race with its own write
                for (int b = 0; b < 2; b++) x.exp[b] = priv.count((x.addr ^ (b * 8)) ) ? priv[x.addr ^ (b * 8)] : 0;
                x.st = 1; r[c] = x; left[c]--;
                if (x.lock) { lrAddr[c] = x.addr; }
            }
            if (left[c] && w[c].st == 0 && !(r[c].st && r[c].lock) && rn(3) == 0) {
                Wr x; const unsigned kind = rn(4) ? 2 * rn(2) : 1;
                x.addr = line(kind, c) + 8 * rn(8);
                x.data[0] = rnd(); x.data[1] = rnd(); x.be[0] = rn(3) ? 0xFF : (uint8_t)rnd(); x.be[1] = 0xFF;
                if (lrValid[c] && rn(2)) { x.addr = lrAddr[c]; x.lock = true; x.be[0] = 0xFF; lrValid[c] = false; }
                else if (kind == 1) { x.atop = 0x20; x.data[0] = 1 + rn(100); x.be[0] = 0xFF; x.counter = true; count[x.addr] += x.data[0]; }
                else if (rn(3) == 0) {
                    x.atop = rn(9) == 8 ? 0x30 : 0x20 + rn(8); x.size = 2 + rn(2);
                    x.be[0] = 0xFF;
                    if (x.size == 2) { const unsigned hi = rn(2); x.addr += 4 * hi; x.be[0] = hi ? 0xF0 : 0x0F; }
                } else if (rn(3) == 0) x.len = 1;
                if (kind == 0 && !(r[c].st && ((r[c].addr ^ x.addr) >> 4) == 0)) {
                    const uint64_t wd = x.addr & ~7ULL; const unsigned sh = (x.addr & 4) * 8; x.chk = true;
                    if (x.atop) {
                        x.exp = priv[wd];
                        uint64_t n = amo(x.atop, x.size == 2 ? x.exp >> sh : x.exp, x.size == 2 ? x.data[0] >> sh : x.data[0], x.size == 2);
                        priv[wd] = x.size == 2 ? (x.exp & ~(0xFFFFFFFFULL << sh)) | ((n & 0xFFFFFFFFULL) << sh) : n;
                    } else for (unsigned b = 0; b <= x.len; b++) for (int k = 0; k < 8; k++)
                        if (x.be[b] >> k & 1) { uint64_t &v = priv[wd ^ (b * 8)]; v = (v & ~(0xFFULL << (8 * k))) | (x.data[b] & (0xFFULL << (8 * k))); }
                } else if (kind == 0) { continue; }                  // would race with the own read
                if (x.atop) amos++;
                x.st = 1; w[c] = x; left[c]--;
            }
        }
        // drive
        if (arC < 0) { const int s = rn(4); for (int k = 0; k < 4 && arC < 0; k++) if (r[(s + k) % 4].st == 1) arC = (s + k) % 4; }
        if (awC < 0) { const int s = rn(4); for (int k = 0; k < 4 && awC < 0; k++) if (w[(s + k) % 4].st == 1) awC = (s + k) % 4; }
        t->ar_valid_i = arC >= 0;
        if (arC >= 0) { const Rd &x = r[arC]; t->ar_id_i = arC << 5 | (2 + arC); t->ar_addr_i = x.addr; t->ar_len_i = x.len; t->ar_size_i = 3; t->ar_burst_i = 2; t->ar_lock_i = x.lock; }
        t->aw_valid_i = awC >= 0;
        if (awC >= 0) { const Wr &x = w[awC]; t->aw_id_i = awC << 5 | 1; t->aw_addr_i = x.addr; t->aw_len_i = x.len; t->aw_size_i = x.size; t->aw_burst_i = 2; t->aw_lock_i = x.lock; t->aw_atop_i = x.atop; }
        t->w_valid_i = wC >= 0;
        if (wC >= 0) { const Wr &x = w[wC]; t->w_data_i = x.data[x.beat]; t->w_strb_i = x.be[x.beat]; t->w_last_i = x.beat == x.len; }
        t->r_ready_i = rn(16) >= bp; t->b_ready_i = rn(16) >= bp;
        t->clk_i = 0; t->eval();
        if (lock && !mism && !until && t->wb_stall_o) until = cyc;
        if (lock && !mism && !until) {
            while (model.nextFillCycle() <= cyc) model.fillCycle(model.nextFillCycle());
            for (int c = 0; c < 4; c++) if (t->dbg_resp_o >> c & 1) {
                compared++;
                if (expAt[c] != cyc) { mism++; std::printf("MODEL cycle %lu: answer to core %d, model says %ld\n", cyc, c, (long)expAt[c]); }
                expAt[c] = 0;
            }
            for (int c = 0; c < 4; c++) if (expAt[c] && expAt[c] < cyc) { mism++; std::printf("MODEL cycle %lu: no answer to core %d, model says %lu\n", cyc, c, expAt[c]); }
            if (t->dbg_cand_o) {
                const bool g = !model.portCycle(cyc);
                if (g != (bool)t->dbg_gnt_o) { mism++; std::printf("MODEL cycle %lu: grant %d, model says %d\n", cyc, t->dbg_gnt_o, g); }
                else if (g) {
                    bool wait = false; const unsigned c = t->dbg_core_o;
                    expAt[c] = ~0ULL;
                    const unsigned lat = model.access(c, t->dbg_addr_o, t->dbg_write_o, cyc, &wait);
                    if (!wait) expAt[c] = cyc + (t->dbg_write_o ? 1 : lat);
                }
            }
        }
        const bool arH = t->ar_valid_i && t->ar_ready_o, awH = t->aw_valid_i && t->aw_ready_o, wH = t->w_valid_i && t->w_ready_o;
        if (t->r_valid_o && t->r_ready_i) {
            const unsigned c = t->r_id_o >> 5; last = cyc;
            if ((t->r_id_o & 31) == 1) {                               // ID 1: writes and AMOs
                if (!w[c].amoR) err++;
                if (w[c].chk && t->r_data_o != w[c].exp) { if (err++ < 5) std::printf("AMO core %u addr %lx old %lx expected %lx\n", c, w[c].addr, (uint64_t)t->r_data_o, w[c].exp); }
                w[c].amoR = false;
            } else {
                Rd &x = r[c];
                if (x.chk && t->r_data_o != x.exp[x.beat]) { if (err++ < 5) std::printf("READ core %u addr %lx beat %u got %lx expected %lx\n", c, x.addr, x.beat, (uint64_t)t->r_data_o, x.exp[x.beat]); }
                if (t->r_last_o != (x.beat == x.len)) err++;
                if (t->r_last_o) { if (x.lock) lrValid[c] = true; x.st = 0; done++; } else x.beat++;
            }
        }
        if (t->b_valid_o && t->b_ready_i) {
            const unsigned c = t->b_id_o >> 5; last = cyc; w[c].b = false;
            if (w[c].lock) { if (t->b_resp_o == 1) scok++; else scfail++; }
        }
        for (int c = 0; c < 4; c++) if (w[c].st == 4 && !w[c].b && !w[c].amoR) { w[c].st = 0; done++; }
        t->clk_i = 1; t->eval(); cyc++;
        if (arH) { r[arC].st = 2; arC = -1; }
        if (wH) { Wr &x = w[wC]; if (x.beat == x.len) { x.st = 4; wC = -1; } else x.beat++; }
        if (awH) { Wr &x = w[awC]; x.st = 3; x.b = true; x.amoR = x.atop != 0; wC = awC; awC = -1; }
        if (cyc - last > 20000 && done < 4 * ops) { std::printf("DEADLOCK at cycle %lu\n", cyc); err++; break; }
        if (!left[0] && !left[1] && !left[2] && !left[3] && !r[0].st && !r[1].st && !r[2].st && !r[3].st && !w[0].st && !w[1].st && !w[2].st && !w[3].st) break;
    }
    // read the counters back
    uint64_t bad = 0;
    for (auto &kv : count) {
        t->ar_valid_i = 1; t->ar_id_i = 0; t->ar_addr_i = kv.first; t->ar_len_i = 0; t->ar_lock_i = 0; t->r_ready_i = 1;
        for (int k = 0; k < 2000; k++) {
            t->clk_i = 0; t->eval(); const bool h = t->ar_valid_i && t->ar_ready_o, rv = t->r_valid_o; const uint64_t d = t->r_data_o;
            t->clk_i = 1; t->eval(); if (h) t->ar_valid_i = 0;
            if (rv) { if (d != kv.second) { if (bad++ < 5) std::printf("COUNTER %lx = %lu expected %lu\n", kv.first, d, kv.second); } break; }
            if (k == 1999) bad++;
        }
    }
    std::printf("RANDOM %s: %lu ops, %lu cycles, L2 acc %lu miss %lu wb %lu merges %lu mshr max %lu full %lu, AMO %lu, SC ok %lu fail %lu, sleep wakes %lu, wakeups %lu, "
                "answers checked %lu | errors: AXI %lu, counters %lu/%zu, shadow %lu | wb stall %lu, read after write-back %lu | answers equal to the C++ model %lu (%s %lu)\n",
                (err || bad || t->data_err_o || mism) ? "FAIL" : "ok", done, cyc, (uint64_t)t->l2_accesses_o, (uint64_t)t->l2_misses_o, (uint64_t)t->l2_writebacks_o,
                (uint64_t)t->l2_mshr_merges_o, (uint64_t)t->l2_mshr_max_used_o, (uint64_t)t->l2_mshr_full_cycles_o, amos, scok, scfail, (uint64_t)t->ws_sleep_wakes_o,
                (uint64_t)t->ws_wakeups_o, (uint64_t)t->data_chk_o, err, bad, count.size(), (uint64_t)t->data_err_o, (uint64_t)t->wb_stall_o, (uint64_t)t->rd_block_o,
                compared, lock ? "compared up to cycle" : "not compared,", until ? until : lock ? cyc : 0UL);
    const int rc = (err || bad || t->data_err_o || mism) ? 1 : 0;
    delete t;
    return rc;
}
