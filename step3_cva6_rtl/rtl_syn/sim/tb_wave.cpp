// Copyright 2026 Gem5 x CVA6 Project
// Short directed test of l2_subsystem for the waveform of the power controller (make wave).
// Phases (cycles after reset):
//   10   first miss: segment 0 switches on way 0; read again: hit
//   80   8 write misses in 8 segments: the wakeups queue up, the last fills wait for their way
//   560  every segment is asleep: a hit wakes segment 0; the next hit finds it awake; a hit in the
//        last 4 sets of segment 0 also wakes segment 1, so the hit there is not delayed
// Usage: Vl2_syn_sim [file.vcd]
#include <cstdint>
#include <cstdio>
#include <vector>
#include "Vl2_syn_sim.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

struct Op { uint64_t at; bool write; unsigned core, seg, row, tag; };

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    std::vector<Op> ops = {{10, false, 0, 0, 5, 1}, {60, false, 0, 0, 5, 1}};
    for (unsigned g = 0; g < 8; g++) ops.push_back({80, true, g % 4, g, 5, 2});
    for (const Op &o : std::vector<Op>{{200, false, 0, 0, 62, 1}, {560, false, 0, 0, 5, 1}, {574, false, 0, 0, 5, 1},
                                       {588, false, 0, 0, 62, 1}, {600, false, 0, 1, 5, 2}}) ops.push_back(o);
    const uint64_t last = 620;
    auto *t = new Vl2_syn_sim;
    auto *f = new VerilatedVcdC;
    t->trace(f, 99);
    f->open(argc > 1 ? argv[1] : "power_ctrl.vcd");
    t->ws_enable_i = 1; t->r_ready_i = t->b_ready_i = 1;
    t->clk_i = 0; t->rst_ni = 0; t->eval();
    size_t n = 0;
    int wLeft = 0;
    for (uint64_t cyc = 0; cyc < last; cyc++) {      // cycle = from one rising edge to the next, 1 ns
        t->rst_ni = cyc >= 3;
        const Op *o = n < ops.size() && ops[n].at <= cyc ? &ops[n] : nullptr;
        const uint64_t a = o ? 0x80000000ULL + (((uint64_t)o->tag * 512 + o->seg * 64 + o->row) << 6) : 0;
        t->ar_valid_i = o && !o->write;
        t->aw_valid_i = o && o->write && !wLeft;
        t->w_valid_i = wLeft > 0;
        if (o && !o->write) { t->ar_id_i = o->core << 5 | 2; t->ar_addr_i = a; t->ar_len_i = 1; t->ar_size_i = 3; t->ar_burst_i = 2; }
        if (o && o->write) { t->aw_id_i = o->core << 5 | 1; t->aw_addr_i = a; t->aw_len_i = 0; t->aw_size_i = 3; t->aw_burst_i = 1; }
        t->w_data_i = cyc; t->w_strb_i = 0xFF; t->w_last_i = 1;
        t->eval(); f->dump(cyc * 1000);
        t->clk_i = 0; t->eval(); f->dump(cyc * 1000 + 500);
        if (t->w_valid_i && t->w_ready_o) wLeft--;
        if (t->ar_valid_i && t->ar_ready_o) n++;
        if (t->aw_valid_i && t->aw_ready_o) { n++; wLeft++; }
        t->clk_i = 1; t->eval();
    }
    f->close();
    std::printf("WAVE %s: %lu accesses, %lu misses, %lu way-segments switched on, %lu delayed by sleep (%lu cycles), data errors %lu\n",
                n == ops.size() && !t->data_err_o ? "ok" : "FAIL", (uint64_t)t->l2_accesses_o, (uint64_t)t->l2_misses_o,
                (uint64_t)t->ws_wakeups_o, (uint64_t)t->ws_sleep_wakes_o, (uint64_t)t->ws_sleep_delay_o, (uint64_t)t->data_err_o);
    return n != ops.size() || t->data_err_o;
}
