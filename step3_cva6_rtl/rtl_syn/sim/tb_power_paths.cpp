// Path test of the L2 power controller (../rtl/l2_seg_power_ctrl.sv alone, 8 segments): the paths A to E
// of docs/power_ctrl_schematic one after the other. The L2 around it is a small model: pending lines and
// used ways of each set, so miss_need_i, miss_free_i and fill_full_i follow the enabled ways as in l2_core.sv.
//   usage: Vl2_seg_power_ctrl OUT.vcd        1 cycle = 1 ns
#include <cstdint>
#include <cstdio>
#include <vector>
#include "Vl2_seg_power_ctrl.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

static Vl2_seg_power_ctrl *t;
static VerilatedVcdC *f;
static long cyc = 0, bad = 0;
static int pend[512], used[512];

static int ways(int g) { return __builtin_popcount((t->seg_en_o[g / 2] >> (16 * (g & 1))) & 0xffff); }
static void check(bool ok, const char *what) { if (!ok) { bad++; std::printf("  FAIL at %ld ns: %s\n", cyc, what); } }

struct In { int req = -1, miss = -1, fill = -1; };
struct Out { int extra, go; };

static Out step(const In &i) {
    t->req_valid_i = i.req >= 0;    t->req_set_i = i.req >= 0 ? i.req : 0;
    t->miss_alloc_i = i.miss >= 0;  t->miss_set_i = i.miss >= 0 ? i.miss : 0;
    t->miss_need_i = i.miss >= 0 ? pend[i.miss] + 1 : 0;
    t->miss_free_i = i.miss >= 0 ? ways(i.miss >> 6) - used[i.miss] : 0;
    t->fill_try_i = i.fill >= 0;    t->fill_set_i = i.fill >= 0 ? i.fill : 0;
    t->fill_full_i = i.fill >= 0 && ways(i.fill >> 6) - used[i.fill] <= 0;
    t->eval();
    Out o{(int)t->req_extra_o, (int)t->fill_go_o};
    f->dump((uint64_t)cyc * 1000);
    if (i.miss >= 0) pend[i.miss]++;
    if (i.fill >= 0 && o.go) { if (pend[i.fill]) pend[i.fill]--; if (used[i.fill] < 16) used[i.fill]++; }
    t->clk_i = 0; t->eval(); f->dump((uint64_t)cyc * 1000 + 500);
    t->clk_i = 1; t->eval();
    cyc++;
    return o;
}
static void idle(long until) { while (cyc < until) step({}); }
static Out req(int set)  { In i; i.req = set;  return step(i); }
static Out miss(int set) { In i; i.miss = set; return step(i); }
static long fill(int set) { long c = cyc; for (;;) { In i; i.fill = set; if (step(i).go) return cyc - 1 - c; if (cyc - c > 500) return -1; } }

int main(int, char **v) {
    Verilated::traceEverOn(true);
    t = new Vl2_seg_power_ctrl; f = new VerilatedVcdC; t->trace(f, 99); f->open(v[1]);
    t->ws_enable_i = 1; t->rst_ni = 0; t->clk_i = 1;
    idle(3); t->rst_ni = 1;

    // A, B: three misses in segment 0
    idle(10); miss(5);                      // no way on: ask
    idle(14); miss(6);                      // another set: the way on its way serves it too
    idle(16); miss(5);                      // second line of set 5: one more way
    idle(18); check(ways(0) == 1, "B: way usable 8 cycles after the miss");
    idle(25); check(ways(0) == 2, "B: second way 7 cycles later");
    // C: three fills
    idle(30); check(fill(5) == 0, "C: room and awake, the fill starts at once");
    idle(33); check(fill(130) == 8, "C: no room and nothing on order, the fill asks for a way and waits 8 cycles");
    // D: segments fall asleep, then accesses
    idle(310); check(t->seg_ret_o == 0xff, "D: all segments asleep");
    check(req(5).extra == 2, "D: first access waits 2 cycles");
    check(req(5).extra == 1, "D: one cycle later 1");
    check(req(5).extra == 0, "D: then 0");
    idle(320); check(req(62).extra == 0, "D: set 62");
    check(!((t->seg_ret_o >> 1) & 1), "D: set 62 wakes segment 1 as well");
    idle(330); check(req(70).extra == 0, "D: segment 1 is awake");
    idle(340); check(fill(131) == 2, "C: segment 2 asleep, the fill waits 2 cycles");
    // C: segment 3 to 16 ways, then a full set evicts
    idle(360); for (int k = 0; k < 16; k++) miss(200);
    idle(500); check(ways(3) == 16, "B: 16 ways");
    for (int k = 0; k < 16; k++) fill(200);
    idle(520); check(fill(200) == 0, "C: 16 ways on and no room, the fill starts and evicts");
    const long e0 = 900;                    // E: use up the delay budget
    idle(e0); int rounds = 0;
    while (t->seg_ret_o == 0xff && rounds < 12) {
        for (int g = 0; g < 8; g++) { req(g * 64 + 5); step({}); step({}); }
        rounds++; idle(cyc + 270);
    }
    std::printf("E: budget used up after %d rounds of 8 wakeups, %ld ns, asleep: %02x\n", rounds, cyc, t->seg_ret_o);
    check(rounds > 0 && rounds < 12 && t->seg_ret_o != 0xff, "E: without credit the segments stay awake");
    idle(cyc + 900);
    check(t->seg_ret_o == 0xff, "E: with credit again they sleep");
    f->close();
    std::printf("%s: %ld cycles, %ld wrong\n", bad ? "FAIL" : "PATHS ok", cyc, bad);
    return bad != 0;
}
