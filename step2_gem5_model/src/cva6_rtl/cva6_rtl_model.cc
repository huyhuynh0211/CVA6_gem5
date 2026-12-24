/*
 * Gem5xCVA6 - per-block timing models of the Step-1 RTL baseline.
 * See cva6_rtl_model.hh. Each rule cites the RTL behaviour it reproduces.
 */

#include "cva6_rtl_model.hh"

#include <algorithm>
#include <cassert>
#include <cstdarg>
#include <cstdio>
#include <cctype>

namespace cva6_rtl
{

namespace
{

unsigned
log2u(unsigned v)
{
    unsigned r = 0;
    while ((1u << r) < v)
        r++;
    return r;
}

} // anonymous namespace

// ---------------------------------------------------------------------------
// Replacement policy names
// ---------------------------------------------------------------------------

namespace
{

struct PolicyName
{
    const char *canonical;
    const char *pretty;
    ReplacementPolicy policy;
};

const PolicyName policyTable[] = {
    {"round_robin", "Round-Robin", ReplacementPolicy::ROUND_ROBIN},
    {"fifo",        "FIFO",        ReplacementPolicy::FIFO},
    {"lru",         "LRU",         ReplacementPolicy::LRU},
    {"tree_plru",   "Tree-PLRU",   ReplacementPolicy::TREE_PLRU},
    {"nru",         "NRU",         ReplacementPolicy::NRU},
    {"srrip",       "SRRIP",       ReplacementPolicy::SRRIP},
    {"brrip",       "BRRIP",       ReplacementPolicy::BRRIP},
    {"drrip",       "DRRIP",       ReplacementPolicy::DRRIP},
    {"random",      "Random",      ReplacementPolicy::RANDOM},
};

std::string
squash(const std::string &name)
{
    std::string n;
    for (char ch : name)
        if (ch != '_' && ch != '-')
            n.push_back((char)std::tolower((unsigned char)ch));
    return n;
}

unsigned
popcount32(uint32_t v)
{
    unsigned n = 0;
    for (; v; v &= v - 1)
        n++;
    return n;
}

constexpr uint8_t RRPV_MAX = 3;      // 2-bit RRPV

} // anonymous namespace

bool
parseReplacementPolicy(const std::string &name, ReplacementPolicy &out)
{
    const std::string n = squash(name);
    for (const auto &e : policyTable) {
        if (n == squash(e.canonical)) {
            out = e.policy;
            return true;
        }
    }
    if (n == "rr") {
        out = ReplacementPolicy::ROUND_ROBIN;
        return true;
    }
    if (n == "plru" || n == "treeplrurp") {
        out = ReplacementPolicy::TREE_PLRU;
        return true;
    }
    if (n == "bitplru" || n == "mru") {
        out = ReplacementPolicy::NRU;
        return true;
    }
    return false;
}

const char *
replacementPolicyName(ReplacementPolicy p)
{
    for (const auto &e : policyTable)
        if (e.policy == p)
            return e.pretty;
    return "?";
}

const std::vector<std::string> &
replacementPolicyNames()
{
    static const std::vector<std::string> names = [] {
        std::vector<std::string> v;
        for (const auto &e : policyTable)
            v.push_back(e.canonical);
        return v;
    }();
    return names;
}

unsigned
replacementStateBits(ReplacementPolicy p, unsigned ways)
{
    const unsigned lw = log2u(ways);
    switch (p) {
      case ReplacementPolicy::ROUND_ROBIN:
      case ReplacementPolicy::FIFO:      return lw;          // pointer
      case ReplacementPolicy::LRU:       return ways * lw;   // age per line
      case ReplacementPolicy::TREE_PLRU: return ways - 1;
      case ReplacementPolicy::NRU:       return ways;
      case ReplacementPolicy::SRRIP:
      case ReplacementPolicy::BRRIP:
      case ReplacementPolicy::DRRIP:     return 2 * ways;    // 2-bit RRPV
      case ReplacementPolicy::RANDOM:    return 0;           // shared LFSR
    }
    return 0;
}

unsigned
replacementGlobalBits(ReplacementPolicy p)
{
    return p == ReplacementPolicy::DRRIP ? 10 : 0;           // PSEL
}

// ---------------------------------------------------------------------------
// VictimSelector
// ---------------------------------------------------------------------------

VictimSelector::VictimSelector(const ReplacementSpec &spec, unsigned sets,
                               unsigned w)
    : policy(spec.policy), ways(w), ptr(sets, 0), stamp(sets * w, 0),
      bits(sets, 0), rrpv(sets * w, RRPV_MAX),
      rng(spec.seed ? spec.seed : 0x2545F491u),
      duelGroup(sets < DUEL_GROUP ? sets : DUEL_GROUP)
{
    assert(w >= 1 && w <= 32);
    assert(policy != ReplacementPolicy::TREE_PLRU || (w & (w - 1)) == 0);
}

unsigned
VictimSelector::duelRole(unsigned set) const
{
    // complement select: constituency k = set / G, offset p = set % G;
    // p == k % G -> SRRIP leader, p == G-1 - k % G -> BRRIP leader (G even)
    if (duelGroup < 2)
        return 0;
    const unsigned k = (set / duelGroup) % duelGroup, p = set % duelGroup;
    if (p == k)
        return 1;
    if (p == duelGroup - 1 - k)
        return 2;
    return 0;
}

uint8_t
VictimSelector::brripInsert()
{
    // long re-reference (3), "distant" only once in 32 fills (2)
    return (nextRandom() % 32 == 0) ? RRPV_MAX - 1 : RRPV_MAX;
}

uint32_t
VictimSelector::nextRandom()
{
    // xorshift32 (Marsaglia): deterministic, identical in gem5 and self-test
    rng ^= rng << 13;
    rng ^= rng >> 17;
    rng ^= rng << 5;
    return rng;
}

void
VictimSelector::plruUpdate(unsigned set, unsigned way)
{
    // Heap-ordered tree, node n has children 2n / 2n+1; bit = 1 means the
    // pseudo-LRU side (next victim) is the right subtree.
    uint32_t &b = bits[set];
    unsigned node = 1, lo = 0, hi = ways;
    while (node < ways) {
        const unsigned mid = (lo + hi) / 2;
        if (way < mid) {
            b |= (1u << node);          // accessed left -> victim side right
            node = 2 * node;
            hi = mid;
        } else {
            b &= ~(1u << node);         // accessed right -> victim side left
            node = 2 * node + 1;
            lo = mid;
        }
    }
}

unsigned
VictimSelector::plruVictim(unsigned set, uint32_t enabled) const
{
    const uint32_t b = bits[set];
    auto range_mask = [](unsigned lo, unsigned hi) {
        const uint32_t upto = hi >= 32 ? ~0u : ((1u << hi) - 1u);
        return upto & ~((1u << lo) - 1u);
    };
    unsigned node = 1, lo = 0, hi = ways;
    while (node < ways) {
        const unsigned mid = (lo + hi) / 2;
        bool right = (b >> node) & 1u;
        // never walk into a subtree without an enabled way (gated L2 ways)
        if (right && !(enabled & range_mask(mid, hi)))
            right = false;
        else if (!right && !(enabled & range_mask(lo, mid)))
            right = true;
        if (right) {
            node = 2 * node + 1;
            lo = mid;
        } else {
            node = 2 * node;
            hi = mid;
        }
    }
    return lo;
}

void
VictimSelector::nruMark(unsigned set, unsigned way, uint32_t enabled)
{
    uint32_t &b = bits[set];
    b |= (1u << way);
    if ((b & enabled) == enabled)
        b = (1u << way);                // all marked: keep only the newest
}

unsigned
VictimSelector::victim(unsigned set, uint32_t enabled, uint32_t free)
{
    const unsigned base = set * ways;
    const uint32_t free_en = free & enabled;
    if (policy != ReplacementPolicy::ROUND_ROBIN && free_en) {
        for (unsigned w = 0; w < ways; w++)       // free way first, lowest
            if (free_en >> w & 1u)
                return w;
    }

    switch (policy) {
      case ReplacementPolicy::ROUND_ROBIN:
      case ReplacementPolicy::FIFO:
        for (unsigned k = 0; k < ways; k++) {     // pointer, skip gated ways
            const unsigned w = (ptr[set] + k) % ways;
            if (enabled >> w & 1u)
                return w;
        }
        return 0;

      case ReplacementPolicy::LRU: {
        int best = -1;
        for (unsigned w = 0; w < ways; w++)
            if ((enabled >> w & 1u) &&
                (best < 0 || stamp[base + w] < stamp[base + best]))
                best = (int)w;
        return best < 0 ? 0 : (unsigned)best;
      }

      case ReplacementPolicy::TREE_PLRU:
        return plruVictim(set, enabled);

      case ReplacementPolicy::NRU:
        for (unsigned w = 0; w < ways; w++)
            if ((enabled >> w & 1u) && !(bits[set] >> w & 1u))
                return w;
        for (unsigned w = 0; w < ways; w++)       // (mask changed) fallback
            if (enabled >> w & 1u)
                return w;
        return 0;

      case ReplacementPolicy::SRRIP:
      case ReplacementPolicy::BRRIP:
      case ReplacementPolicy::DRRIP:
        for (;;) {
            for (unsigned w = 0; w < ways; w++)
                if ((enabled >> w & 1u) && rrpv[base + w] >= RRPV_MAX)
                    return w;
            for (unsigned w = 0; w < ways; w++)   // age all enabled lines
                if ((enabled >> w & 1u) && rrpv[base + w] < RRPV_MAX)
                    rrpv[base + w]++;
        }

      case ReplacementPolicy::RANDOM: {
        const unsigned n = popcount32(enabled);
        unsigned k = n ? nextRandom() % n : 0;
        for (unsigned w = 0; w < ways; w++)
            if ((enabled >> w & 1u) && k-- == 0)
                return w;
        return 0;
      }
    }
    return 0;
}

void
VictimSelector::filled(unsigned set, unsigned way, uint32_t enabled)
{
    const unsigned base = set * ways;
    switch (policy) {
      case ReplacementPolicy::ROUND_ROBIN:
      case ReplacementPolicy::FIFO:
        // l1x_rr <= l1x_rr + 1 (victim == pointer) / rr_ptr <= victim + 1
        ptr[set] = (way + 1) % ways;
        break;
      case ReplacementPolicy::LRU:
        stamp[base + way] = ++seq;
        break;
      case ReplacementPolicy::TREE_PLRU:
        plruUpdate(set, way);
        break;
      case ReplacementPolicy::NRU:
        nruMark(set, way, enabled);
        break;
      case ReplacementPolicy::SRRIP:
        rrpv[base + way] = RRPV_MAX - 1;
        break;
      case ReplacementPolicy::BRRIP:
        rrpv[base + way] = brripInsert();
        break;
      case ReplacementPolicy::DRRIP: {
        // a fill is a miss of this set: leaders train PSEL
        const unsigned role = duelRole(set);
        if (role == 1 && psel < PSEL_MAX)
            psel++;
        else if (role == 2 && psel > 0)
            psel--;
        const bool use_brrip = role == 2 || (role == 0 && psel >= PSEL_BRRIP);
        rrpv[base + way] = use_brrip ? brripInsert() : RRPV_MAX - 1;
        break;
      }
      case ReplacementPolicy::RANDOM:
        break;
    }
}

void
VictimSelector::touched(unsigned set, unsigned way, uint32_t enabled)
{
    const unsigned base = set * ways;
    switch (policy) {
      case ReplacementPolicy::LRU:
        stamp[base + way] = ++seq;
        break;
      case ReplacementPolicy::TREE_PLRU:
        plruUpdate(set, way);
        break;
      case ReplacementPolicy::NRU:
        nruMark(set, way, enabled);
        break;
      case ReplacementPolicy::SRRIP:
      case ReplacementPolicy::BRRIP:
      case ReplacementPolicy::DRRIP:
        rrpv[base + way] = 0;             // hit priority
        break;
      default:                            // RR / FIFO / Random: hits ignored
        break;
    }
}

// ---------------------------------------------------------------------------
// CoreFetchTiming
// ---------------------------------------------------------------------------

bool
CoreFetchTiming::isMemoryInst(uint32_t inst)
{
    switch (inst & 0x7f) {
      case 0x03:  // LOAD
      case 0x07:  // LOAD-FP
      case 0x23:  // STORE
      case 0x27:  // STORE-FP
      case 0x2f:  // AMO (LR/SC/AMO*)
        return true;
      default:
        return false;
    }
}

unsigned
CoreFetchTiming::execExtraLatency(uint32_t inst, uint64_t pc,
                                  uint64_t next_pc)
{
    const uint32_t opcode = inst & 0x7f;
    const uint32_t funct3 = (inst >> 12) & 0x7;
    const uint32_t funct7 = inst >> 25;
    switch (opcode) {
      case 0x63:  // BRANCH: +1 when taken (fetch redirect)
        return (next_pc != pc + 4) ? 1 : 0;
      case 0x33:  // OP, RV64M: MUL 2c, DIV/DIVU/REM/REMU 13c, MULH* 1c
        if (funct7 == 0x01) {
            if (funct3 == 0)
                return 1;
            if (funct3 >= 4)
                return 12;
        }
        return 0;
      case 0x3b:  // OP-32, RV64M: MULW 2c, DIVW/DIVUW/REMW/REMUW 11c
        if (funct7 == 0x01) {
            if (funct3 == 0)
                return 1;
            if (funct3 >= 4)
                return 10;
        }
        return 0;
      default:    // ALU, LUI/AUIPC, JAL/JALR, CSR, FENCE: 1 cycle
        return 0;
    }
}

Tick
CoreFetchTiming::attemptTick(Tick now, uint64_t pc) const
{
    // After a memory instruction the CPU fetches when the data response
    // arrives, which already is the first cycle with stall_cnt_q == 0.
    if (!hasPrev || isMemoryInst(prevInst))
        return now;
    // After a non-memory instruction executed in cycle 'now':
    // stall_cnt_q <= exec_extra_lat, next attempt in now + 1 + extra.
    return now + (Tick)(1 + execExtraLatency(prevInst, prevPC, pc)) * period;
}

void
CoreFetchTiming::committed(Tick now, uint64_t pc, uint32_t inst)
{
    (void)now;
    hasPrev = true;
    prevInst = inst;
    prevPC = pc;
    instretCount++;
}

// ---------------------------------------------------------------------------
// L1TagArray
// ---------------------------------------------------------------------------

L1TagArray::L1TagArray(unsigned s, unsigned w, unsigned line_bytes,
                       const ReplacementSpec &r)
    : sets(s), ways(w), lineShift(log2u(line_bytes)), lines(s * w),
      repl(r, s, w)
{
}

unsigned
L1TagArray::setOf(uint64_t addr) const
{
    return (addr >> lineShift) % sets;
}

uint64_t
L1TagArray::tagOf(uint64_t addr) const
{
    return (addr >> lineShift) / sets;
}

bool
L1TagArray::access(uint64_t addr, Tick now)
{
    const unsigned s = setOf(addr);
    const uint64_t t = tagOf(addr);
    for (unsigned w = 0; w < ways; w++) {
        const Line &l = lines[s * ways + w];
        if (l.valid && l.tag == t && now < l.invalidFrom) {
            repl.touched(s, w, allWays());
            return true;
        }
    }
    return false;
}

void
L1TagArray::allocate(uint64_t addr, Tick now)
{
    const unsigned s = setOf(addr);
    uint32_t free = 0;
    for (unsigned x = 0; x < ways; x++) {
        const Line &l = lines[s * ways + x];
        if (!l.valid || now >= l.invalidFrom)
            free |= 1u << x;
    }
    const unsigned w = repl.victim(s, allWays(), free);
    Line &l = lines[s * ways + w];
    l.valid = true;
    l.tag = tagOf(addr);
    l.allocTick = now;
    l.invalidFrom = TICK_NEVER;
    repl.filled(s, w, allWays());
}

void
L1TagArray::invalidate(uint64_t addr, Tick grant, Tick invalid_from)
{
    const unsigned s = setOf(addr);
    const uint64_t t = tagOf(addr);
    for (unsigned w = 0; w < ways; w++) {
        Line &l = lines[s * ways + w];
        if (l.valid && l.tag == t && l.allocTick <= grant &&
            l.invalidFrom > invalid_from)
            l.invalidFrom = invalid_from;
    }
}

// ---------------------------------------------------------------------------
// L1ICacheModel
// ---------------------------------------------------------------------------

L1ICacheModel::L1ICacheModel(Tick p, unsigned sets, unsigned ways,
                             unsigned line_bytes,
                             const ReplacementSpec &repl, SendFn s,
                             RespondFn r)
    : period(p), tags(sets, ways, line_bytes, repl), send(std::move(s)),
      respond(std::move(r))
{
}

void
L1ICacheModel::access(Tick now, uint64_t pc)
{
    cnt.accesses++;
    if (tags.access(pc, now)) {
        cnt.hits++;
        respond(now);                 // executes in this cycle
        return;
    }
    // Miss: allocate now (victim from the replacement policy), l2_req_valid_o
    // from the next cycle (bus input register).
    cnt.misses++;
    tags.allocate(pc, now);
    send(pc);
}

void
L1ICacheModel::busResponse(Tick now)
{
    // resp seen at G+1, stall lat-1 -> retry (hit) and execute at G+lat+1.
    cnt.accesses++;
    cnt.hits++;
    respond(now + period);
}

// ---------------------------------------------------------------------------
// L1DCacheModel
// ---------------------------------------------------------------------------

L1DCacheModel::L1DCacheModel(Tick p, unsigned sets, unsigned ways,
                             unsigned line_bytes, unsigned hit_latency,
                             const ReplacementSpec &repl, SendFn s,
                             RespondFn r)
    : period(p), hitLatency(hit_latency),
      tags(sets, ways, line_bytes, repl),
      send(std::move(s)), respond(std::move(r))
{
}

void
L1DCacheModel::access(Tick now, uint64_t addr, bool write)
{
    const bool hit = tags.access(addr, now);
    cnt.accesses++;
    if (hit)
        cnt.hits++;
    else
        cnt.misses++;

    if (!write) {
        if (hit) {
            // stall_cnt_q <= L1_HIT_LAT -> next instruction at E+1+L1_HIT_LAT
            respond(now + (Tick)(1 + hitLatency) * period);
        } else {
            tags.allocate(addr, now);
            send(addr, false);
        }
    } else {
        // write-through, no-write-allocate: every store goes to the L2
        send(addr, true);
    }
}

void
L1DCacheModel::busResponse(Tick now)
{
    // read : data at G+lat  -> core free at G+lat+1
    // write: ack  at G+1    -> core free at G+2
    respond(now + period);
}

void
L1DCacheModel::invalidate(Tick now, uint64_t addr)
{
    // l1_inval_* registered at posedge G, applied at posedge G+1 to the lines
    // valid in cycle G+1 (allocated <= G): invalid from cycle G+2.
    tags.invalidate(addr, now, now + 2 * period);
}

// ---------------------------------------------------------------------------
// L2ArbiterModel
// ---------------------------------------------------------------------------

L2ArbiterModel::L2ArbiterModel(Kernel &k, Tick p, unsigned n, GrantFn g)
    : kernel(k), period(p), numCores(n), grant(std::move(g)),
      pending(n, false), eligible(n, 0), grantCount(n, 0)
{
}

void
L2ArbiterModel::request(unsigned core)
{
    assert(core < numCores && !pending[core]);
    pending[core] = true;
    eligible[core] = kernel.curTick() + period;   // core_l2_req_val next cycle
    arm(eligible[core]);
}

void
L2ArbiterModel::arm(Tick when)
{
    if (when < armedAt) {
        armedAt = when;
        const uint64_t gen = ++armedGen;
        kernel.schedule(when, PRI_L2_ARBITER, [this, gen] { run(gen); });
    }
}

void
L2ArbiterModel::run(uint64_t gen)
{
    if (gen != armedGen)
        return;                                   // superseded wake-up
    const Tick now = kernel.curTick();
    armedAt = TICK_NEVER;

    unsigned waiting = 0;
    for (unsigned c = 0; c < numCores; c++)
        if (pending[c] && eligible[c] <= now)
            waiting++;
    if (waiting)
        busy++;
    if (waiting > 1)
        conflicts++;

    // L2 port taken by the flush engine: no grant, rr and requests unchanged
    const bool gated = waiting && gate && gate();
    if (gated)
        blocked++;

    // for k in 0..N-1: cid = arb_rr_q + k; first requester wins.
    for (unsigned k = 0; k < numCores && !gated; k++) {
        const unsigned c = (rr + k) % numCores;
        if (!pending[c] || eligible[c] > now)
            continue;
        pending[c] = false;      // also: no re-grant while being answered
        grantCount[c]++;
        rr = (c + 1) % numCores;
        current = (int)c;
        grant(c);
        current = -1;
        break;
    }

    Tick next = TICK_NEVER;
    for (unsigned c = 0; c < numCores; c++)
        if (pending[c])
            next = std::min(next, std::max(eligible[c], now + period));
    if (next != TICK_NEVER)
        arm(next);
}

// ---------------------------------------------------------------------------
// Way-shutdown policy names
// ---------------------------------------------------------------------------

namespace
{

struct WsName
{
    const char *name;
    WsPolicy policy;
};

const WsName wsTable[] = {
    {"none",            WsPolicy::NONE},
    {"static",          WsPolicy::STATIC},
    {"atd_dirty_aware", WsPolicy::ATD_DIRTY_AWARE},
    {"selective_ways",  WsPolicy::SELECTIVE_WAYS},
    {"way_util",        WsPolicy::WAY_UTIL},
    {"footprint_guard", WsPolicy::FOOTPRINT_GUARD},
    {"atd_edp",         WsPolicy::ATD_EDP},
    {"profile",         WsPolicy::PROFILE},
    {"oracle",          WsPolicy::ORACLE},
    {"seg_guard",       WsPolicy::SEG_GUARD},
};

// CACTI 7.0 (22 nm, 512 KiB 16-way) constants of step1/step3 sim_main
constexpr double E_READ_PER_WAY_NJ = 0.0196445 / 16.0;
constexpr double E_WRITE_NJ = 0.0208143;
constexpr double P_LEAK_WAY_MW = 93.6846 / 16.0;
constexpr double P_LEAK_PERIPH_MW = 18.0414;
constexpr double P_LEAK_TAG_MW = 5.51086;            // tag cells, part of the 93.6846
constexpr double P_GATED_RATIO = 0.04;
constexpr double E_DRAM_NJ = 0.650;

double
leakMw(double ways_on, unsigned ways)
{
    return P_LEAK_PERIPH_MW + ways_on * P_LEAK_WAY_MW +
           ((double)ways - ways_on) * P_LEAK_WAY_MW * P_GATED_RATIO;
}

} // anonymous namespace

bool
parseWsPolicy(const std::string &name, WsPolicy &out)
{
    const std::string n = squash(name);
    for (const auto &e : wsTable) {
        if (n == squash(e.name)) {
            out = e.policy;
            return true;
        }
    }
    if (n == "atd" || n == "atddirty") {
        out = WsPolicy::ATD_DIRTY_AWARE;
        return true;
    }
    return false;
}

const char *
wsPolicyName(WsPolicy p)
{
    for (const auto &e : wsTable)
        if (e.policy == p)
            return e.name;
    return "?";
}

const std::vector<std::string> &
wsPolicyNames()
{
    static const std::vector<std::string> names = [] {
        std::vector<std::string> v;
        for (const auto &e : wsTable)
            v.push_back(e.name);
        return v;
    }();
    return names;
}

// ---------------------------------------------------------------------------
// SharedL2Model
// ---------------------------------------------------------------------------

SharedL2Model::SharedL2Model(const Config &c, InvalFn i)
    : cfg(c), inval(std::move(i)), lineShift(log2u(c.lineBytes)),
      setBits(log2u(c.sets)),
      allMask(c.ways >= 32 ? ~0u : ((1u << c.ways) - 1u)),
      valid(c.sets * c.ways, 0), dirty(c.sets * c.ways, 0),
      tag(c.sets * c.ways, 0), repl(c.repl, c.sets, c.ways)
{
    cfg.wayMask &= allMask;
    if (cfg.wayMask == 0)
        cfg.wayMask = 1;
    cnt.wayHits.assign(cfg.ways, 0);
    cnt.coreAcc.assign(cfg.numCores, 0);
    cnt.coreHits.assign(cfg.numCores, 0);
    cnt.coreMisses.assign(cfg.numCores, 0);
    if (cfg.model == 1)
        mshr.assign(cfg.nMshr, MshrEntry{});

    wsOn = cfg.ws.policy != WsPolicy::NONE;
    if (wsOn) {
        // reset state of l2_way_shutdown_ctrl: all ways on; STATIC keeps the
        // configured mask (contiguous or not) for the whole run
        wayEn = cfg.ws.policy == WsPolicy::STATIC ? cfg.wayMask : allMask;
        if (cfg.ws.policy == WsPolicy::FOOTPRINT_GUARD)
            wayEn = lowMask(std::max(1u, std::min(cfg.ws.fgStartWays, cfg.ways)));
        waySd = allMask & ~wayEn;
        curWays = targetWays = popcount32(wayEn);
        if (cfg.ws.policy == WsPolicy::SEG_GUARD) {
            sgOn = true;
            sgSets = cfg.sets / cfg.ws.sgSegs;
            sgEn.assign(cfg.ws.sgSegs, lowMask(cfg.ws.sgStart));
            sgPw = sgEn;
            sgWq.assign(cfg.ws.sgSegs, 0);
            sgPwSum = cfg.ws.sgStart * cfg.ws.sgSegs;
            sgOnSum = cfg.ws.sgStart ? cfg.ws.sgSegs : 0;
            sgSl.assign(cfg.ws.sgSegs, SegSleep());
        }
        dirtyCnt.assign(cfg.ways, 0);
        epWayHits.assign(cfg.ways, 0);
        atdHits.assign(cfg.ways, 0);
        const unsigned atd_sets = std::max(1u, cfg.sets / 32);
        atdTag.assign(atd_sets * cfg.ways, 0);
        atdVal.assign(atd_sets * cfg.ways, 0);
        if (cfg.ws.policy == WsPolicy::PROFILE) {
            shTag.assign(cfg.sets * cfg.ways, 0);
            shVal.assign(cfg.sets * cfg.ways, 0);
            profile.emplace_back();
            profile.back().stackHits.assign(cfg.ways, 0);
            profile.back().dirtyAtStart.assign(cfg.ways, 0);
        }
    }
}

void
SharedL2Model::trace(uint64_t cycle, const char *fmt, ...) const
{
    if (!traceFn)
        return;
    char buf[160];
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    traceFn(cycle, buf);
}

int
SharedL2Model::lineState(uint64_t addr) const
{
    const uint64_t line = addr >> lineShift;
    const unsigned base = (line % cfg.sets) * cfg.ways;
    for (unsigned w = 0; w < cfg.ways; w++)
        if (valid[base + w] && tag[base + w] == line / cfg.sets)
            return dirty[base + w] ? 1 : 0;
    return -1;
}

unsigned
SharedL2Model::activeWays() const
{
    return popcount32(wayMask());
}

uint32_t
SharedL2Model::lowMask(unsigned k) const
{
    return k >= 32 ? ~0u : (((1u << k) - 1u) & allMask);
}

unsigned
SharedL2Model::powered() const
{
    return popcount32(allMask & ~waySd);
}

void
SharedL2Model::advanceTo(uint64_t c)
{
    while (nextEdge < c) {
        // fills start at the beginning of a cycle (normally already done by
        // fillCycle(); here only as a fallback)
        if (cfg.model == 1)
            tryBeginFill(nextEdge);
        // nothing but the powered-way count changes until the next request
        if (state == WsState::IDLE && !flushActive && !flushReq &&
            !flushDone && sgWqSum == 0 && (sgOn || epochAcc < cfg.ws.epochAccesses ||
                           cfg.ws.policy == WsPolicy::STATIC) &&
            !fill.active && !growPending() && s1Need < 0 &&
            (mshrFifo.empty() || mshr[mshrFifo.front()].ready >= c)) {
            wsc.activeWayCycles += (uint64_t)(sgOn ? sgPwSum : powered()) * (c - nextEdge);
            wsc.segOnCycles += (uint64_t)sgOnSum * (c - nextEdge);
            nextEdge = c;
            break;
        }
        wsEdge(nextEdge, nullptr);
        nextEdge++;
    }
}

bool
SharedL2Model::portCycle(uint64_t c)
{
    if (!wsOn || cfg.ws.portArb == 0)
        return false;
    advanceTo(c);
    const bool m1 = cfg.model == 1;
    if (m1)
        tryBeginFill(c);
    // grant = cand && !mshr_full && !fill_busy && !flush_take; the reason
    // is counted here, not in wsEdge
    const unsigned used = cfg.syn && s1At != TICK_NEVER && c <= s1At ? mshrUsed + 1 - s1Alloc : mshrUsed;
    if (m1 && used >= cfg.nMshr)
        cnt.mshrFullCycles++;           // no entry: flush may take the port
    else if (m1 && (fill.active || c < portHeldUntil()))
        cnt.demandWaitFillCycles++;     // fill (or victim read) slot, port held (syn)
    else if (flushActive && starve >= cfg.ws.flushStarveK)
        wsc.demandBlockedCycles++;      // forced flush slot
    else
        return false;   // edge c is processed by access(); the flush waits
    wsEdge(c, nullptr);
    nextEdge = c + 1;
    return true;
}

void
SharedL2Model::fillCycle(uint64_t c)
{
    if (!wsOn || cfg.model != 1)
        return;
    advanceTo(c);
    tryBeginFill(c);
}

uint64_t
SharedL2Model::nextFillCycle() const
{
    if (cfg.model != 1 || mshrFifo.empty())
        return TICK_NEVER;
    uint64_t t = mshr[mshrFifo.front()].ready;
    if (fill.active)
        t = std::max(t, fill.r + 1);    // entry freed at the end of R
    t = std::max(t, sgHeldUntil);       // seg_guard: waits for a way
    t = std::max(t, portHeldUntil());
    // a fill starts before the edge of its cycle: not in a cycle whose edge
    // was already processed (a blocked grant cycle, portCycle)
    return std::max(t, nextEdge);
}

void
SharedL2Model::answerWaiters(uint64_t c, MshrEntry &e)
{
    for (const MshrWaiter &w : e.waiters) {
        const uint64_t r = std::max(c, w.grant + w.hitLat);
        cnt.readWaitCnt++;
        cnt.readWaitLatSum += r - w.grant;
        trace(r, "RESP core=%u", w.core);
        if (respFn)
            respFn(w.core, r, w.grant);
    }
    e.waiters.clear();
}

void
SharedL2Model::tryBeginFill(uint64_t c)
{
    // F0 = c: engine free and the oldest entry's DRAM data ready. Victim =
    // first free enabled way, else the policy (with ageing), on the state
    // at the start of F0; nothing else touches the array until R.
    if (fill.active || mshrFifo.empty())
        return;
    const unsigned i = mshrFifo.front();
    MshrEntry &e = mshr[i];
    if (e.ready > c || c < portHeldUntil())
        return;
    if (cfg.syn)                        // data from the MSHR, whatever the segment does
        answerWaiters(c, e);
    if (sgHeldUntil > c)
        return;
    const unsigned set = e.line % cfg.sets;
    const unsigned base = set * cfg.ways;
    const uint32_t mask = wsOn ? maskOf(set) : cfg.wayMask;
    uint32_t free = 0;
    for (unsigned w = 0; w < cfg.ways; w++)
        if (!valid[base + w])
            free |= 1u << w;
    if (sgOn) {
        // asleep, or full while the segment can still grow: wait, do not evict
        const unsigned g = segOf(set);
        unsigned hold = sgTouch(set, c);
        if (!(free & mask) && mask != allMask) {
            if (sgWq[g] == 0 && !(state == WsState::WAKE && sgWakeSeg == g))
                sgAsk |= 1ull << g;
            hold = std::max(hold, 1u);
        }
        if (hold) {
            sgHeldUntil = c + hold;
            return;
        }
    }
    mshrFifo.pop_front();
    const unsigned vic = repl.victim(set, mask, free);
    const bool vd = valid[base + vic] && dirty[base + vic];
    evConflict = valid[base + vic];
    if (vd)
        cnt.writebacks++;                           // normal_wb at F0
    if (vd && cfg.syn)                  // AW, W beats, B 4 cycles later (rtl_syn/l2_wb_buffer.sv)
        wbBuf[wbIdx++ % 4] = {tag[base + vic] * cfg.sets + set, c + 2 * cfg.victimWbCycles + 8};
    fill.active = true;
    fill.victimDirty = vd;
    fill.entry = i;
    fill.way = vic;
    fill.mask = mask;
    fill.f0 = c;
    fill.r = c + (vd ? cfg.victimWbCycles : 0) + cfg.fillWrCycles - 1;
    trace(c, "F0 entry=%u way=%u dirty=%u", i, vic, vd ? 1u : 0u);
    answerWaiters(fill.r + 1 - cfg.fillWrCycles, e);        // first slot of the fill write
}

void
SharedL2Model::fillEdge(uint64_t c)
{
    // edge of a cycle in [F0, R]: victim read slots, then the fill write
    cnt.fillPortCycles++;
    if (c != fill.r)
        return;
    MshrEntry &e = mshr[fill.entry];
    const unsigned set = e.line % cfg.sets;
    const unsigned idx = set * cfg.ways + fill.way;
    trace(c, "FW entry=%u way=%u", fill.entry, fill.way);
    if (wsOn) {
        if (fill.victimDirty && !e.hasWrite) {
            if (dirtyCnt[fill.way] > 0)
                dirtyCnt[fill.way]--;
        } else if (!fill.victimDirty && e.hasWrite) {
            dirtyCnt[fill.way]++;
        }
    }
    valid[idx] = 1;
    tag[idx] = e.line / cfg.sets;
    dirty[idx] = e.hasWrite ? 1 : 0;
    repl.filled(set, fill.way, fill.mask);
    e.valid = false;
    e.hasWrite = false;
    e.waiters.clear();
    mshrUsed--;
    fill.active = false;
}

void
SharedL2Model::finish(uint64_t soc_cycles)
{
    if (!wsOn)
        return;
    respFn = nullptr;               // nobody waits for responses any more
    advanceTo(soc_cycles);
    for (unsigned g = 0; sgOn && g < cfg.ws.sgSegs; g++)
        sgSettle(g, (int64_t)soc_cycles - 1);
    if (cfg.ws.policy == WsPolicy::PROFILE && !profile.empty() &&
        profile.back().cycles == 0)
        profile.back().cycles = soc_cycles > epochStart ?
            soc_cycles - epochStart : 0;
}

void
SharedL2Model::atdUpdate(const Req &rq, bool frozen)
{
    // l2_way_shutdown_ctrl: sampled when set_idx[4:0] == 0; ATD set =
    // set_idx[8:5]; tag = addr[34:15]; 16-deep LRU stack
    const unsigned set = (rq.addr >> lineShift) & (cfg.sets - 1);
    if (set & 31u)
        return;
    const unsigned aset = set >> 5;
    const uint32_t atag = (uint32_t)(rq.addr >> (lineShift + setBits)) &
                          0xFFFFFu;
    const unsigned base = aset * cfg.ways;
    int depth = -1;
    for (unsigned d = 0; d < cfg.ways; d++) {
        if (atdVal[base + d] && atdTag[base + d] == atag) {
            depth = (int)d;
            break;
        }
    }
    if (!frozen)
        atdAll++;
    // filter of redundant L1D write-through MRU bursts
    if (rq.write && depth == 0)
        return;
    if (!frozen) {                      // decay wins in the eval cycle
        atdAcc++;
        if (depth >= 0)
            atdHits[depth]++;
    }
    const unsigned top = depth >= 0 ? (unsigned)depth : cfg.ways - 1;
    for (unsigned d = top; d >= 1; d--) {
        atdTag[base + d] = atdTag[base + d - 1];
        atdVal[base + d] = atdVal[base + d - 1];
    }
    atdTag[base] = atag;
    atdVal[base] = 1;
}

void
SharedL2Model::profileAccess(const Req &rq)
{
    const uint64_t line = rq.addr >> lineShift;
    const unsigned set = line % cfg.sets;
    const uint64_t t = line / cfg.sets;
    const unsigned base = set * cfg.ways;
    EpochRecord &e = profile.back();
    e.accesses++;
    int depth = -1;
    for (unsigned d = 0; d < cfg.ways; d++) {
        if (shVal[base + d] && shTag[base + d] == t) {
            depth = (int)d;
            break;
        }
    }
    if (depth >= 0)
        e.stackHits[depth]++;
    const unsigned top = depth >= 0 ? (unsigned)depth : cfg.ways - 1;
    for (unsigned d = top; d >= 1; d--) {
        shTag[base + d] = shTag[base + d - 1];
        shVal[base + d] = shVal[base + d - 1];
    }
    shTag[base] = t;
    shVal[base] = 1;
}

void
SharedL2Model::closeProfileEpoch(uint64_t c)
{
    profile.back().cycles = c - epochStart;
    profile.emplace_back();
    profile.back().stackHits.assign(cfg.ways, 0);
    profile.back().dirtyAtStart = dirtyCnt;
}

const std::vector<unsigned> &
SharedL2Model::oraclePenalties()
{
    static const std::vector<unsigned> p = {2, 8, 28};
    return p;
}

void
SharedL2Model::epochCost(unsigned k, double cycles, double accesses,
                         double misses_k, double misses_full, double penalty,
                         double &energy, double &extra) const
{
    extra = std::max(0.0, misses_k - misses_full) * penalty;
    energy = leakMw(k, cfg.ways) * 1e-3 * (cycles + extra)   // mW x cycles
             + E_DRAM_NJ * misses_k
             + E_READ_PER_WAY_NJ * k * accesses;
}

unsigned
SharedL2Model::calcTarget(uint64_t epoch_cycles)
{
    const WsConfig &w = cfg.ws;
    const unsigned W = cfg.ways;
    const unsigned minw = std::max(1u, std::min(w.minWays, W));
    switch (w.policy) {
      case WsPolicy::ATD_DIRTY_AWARE: {
        uint64_t total = 0;
        for (unsigned d = 0; d < W; d++)
            total += atdHits[d];
        if (total == 0 || total * 20 < atdAcc)    // < 5% ATD hit rate
            return std::max(minw, w.atdStreamWays);
        uint64_t cum = 0;
        unsigned k = minw;
        for (unsigned d = 0; d < W; d++) {
            cum += atdHits[d];
            if (cum * 1000 >= total * w.atdRetain) {
                k = std::max(minw, d + 1);
                break;
            }
        }
        if (k & 1u)
            k++;
        return std::min(std::max(k, minw), W);
      }
      case WsPolicy::FOOTPRINT_GUARD:
        return curWays;
      case WsPolicy::SELECTIVE_WAYS: {
        const double mr = epAcc ? (double)epMiss / epAcc : 0.0;
        unsigned t = curWays;
        if (mr > w.swHigh) {
            lowStreak = 0;
            t = std::min(W, curWays + w.swUp);
        } else if (mr < w.swLow) {
            lowStreak++;
            if (lowStreak >= w.swLowEpochs && curWays > minw)
                t = std::max(minw, curWays - std::min(curWays, w.swDown));
        } else {
            lowStreak = 0;
        }
        return t;
      }
      case WsPolicy::WAY_UTIL: {
        const double mr = epAcc ? (double)epMiss / epAcc : 0.0;
        const uint64_t thresh = std::max<uint64_t>(2, epAcc / w.wuDiv);
        unsigned used = 0;
        for (unsigned v = 0; v < curWays && v < W; v++)
            if (epWayHits[v] >= thresh)
                used = v + 1;
        if (mr > w.wuMissHigh && used + 1 >= curWays)
            return std::min(W, curWays + w.wuStep);
        if (used + 1 < curWays)
            return std::max(minw, curWays - std::min(curWays, w.wuStep));
        return curWays;
      }
      case WsPolicy::ATD_EDP: {
        if (atdAll == 0 || epoch_cycles == 0)
            return minw;
        const double A = (double)w.epochAccesses;
        const double T = (double)epoch_cycles;
        std::vector<double> hk(W + 1, 0.0);
        for (unsigned d = 0; d < W; d++)
            hk[d + 1] = hk[d] + atdHits[d];
        // filtered MRU writes are hits for every k >= 1
        const double filtered = (double)atdAll - atdAcc;
        auto misses = [&](unsigned k) {
            return A * ((double)atdAcc - hk[k]) / ((double)atdAcc + filtered);
        };
        const double mfull = misses(W);
        unsigned best = W;
        double best_edp = -1;
        for (unsigned k = minw; k <= W; k++) {
            double e, x;
            epochCost(k, T, A, misses(k), mfull, w.missPenalty, e, x);
            if (x > w.budget * T)
                continue;
            for (unsigned v = k; v < curWays; v++)     // flush write-backs
                e += E_DRAM_NJ * dirtyCnt[v];
            const double edp = e * (T + x);
            if (best_edp < 0 || edp < best_edp) {
                best_edp = edp;
                best = k;
            }
        }
        return best;
      }
      case WsPolicy::ORACLE: {
        // schedule[e-1] = ways for profiled epoch e (epoch 0 ran with all
        // ways). Profiled epochs are located by L2 access count, so the
        // pauses of the epoch counter during transitions do not shift the
        // schedule; the next epoch takes the most ways of the profiled
        // epochs it overlaps (a phase change inside it is covered).
        const double per = w.epochAccesses + 0.5;   // + lost eval-cycle access
        const uint64_t lo = (uint64_t)(cnt.accesses / per);
        const uint64_t hi = (uint64_t)((cnt.accesses + w.epochAccesses) / per);
        unsigned t = 0;
        for (uint64_t e = lo; e <= hi; e++) {
            const unsigned k = e == 0 ? W :
                (e - 1 < w.schedule.size() ? w.schedule[e - 1] : W);
            t = std::max(t, k);
        }
        return std::min(std::max(t + w.scheduleMargin, minw), W);
      }
      default:
        return curWays;
    }
}

std::vector<unsigned>
SharedL2Model::oracleSchedule(unsigned miss_penalty) const
{
    const double pen = miss_penalty ? miss_penalty : cfg.ws.missPenalty;
    // Minimum-energy schedule over the profiled epochs (epoch 0 runs with all
    // ways), each epoch with an estimated slowdown <= budget; shrinking pays
    // the write-back of the dirty lines of the switched-off ways.
    std::vector<unsigned> out;
    const unsigned W = cfg.ways;
    const unsigned minw = std::max(1u, std::min(cfg.ws.minWays, W));
    const size_t n = profile.size();
    if (n < 2)
        return out;
    const double INF = 1e300;
    std::vector<std::vector<double>> cost(n, std::vector<double>(W + 1, INF));
    std::vector<std::vector<unsigned>> from(n, std::vector<unsigned>(W + 1, 0));
    auto misses = [&](const EpochRecord &e, unsigned k) {
        uint64_t h = 0;
        for (unsigned d = 0; d < k; d++)
            h += e.stackHits[d];
        return (double)(e.accesses - h);
    };
    {
        double en, x;
        epochCost(W, (double)profile[0].cycles, (double)profile[0].accesses,
                  misses(profile[0], W), misses(profile[0], W), pen, en, x);
        cost[0][W] = en;
    }
    for (size_t e = 1; e < n; e++) {
        const EpochRecord &r = profile[e];
        const double mfull = misses(r, W);
        const double T = (double)r.cycles;
        for (unsigned k = minw; k <= W; k++) {
            double en, x;
            epochCost(k, T, (double)r.accesses, misses(r, k), mfull, pen, en,
                      x);
            for (unsigned p = minw; p <= W; p++) {
                if (cost[e - 1][p] >= INF)
                    continue;
                // shrinking writes back the dirty lines of the gated ways;
                // growing starts with empty ways: the lines the epoch reuses
                // at stack depths p..k-1 miss once (at most the new capacity)
                double tr = 0, tt = 0;
                for (unsigned v = k; v < p; v++)
                    tr += E_DRAM_NJ * r.dirtyAtStart[v];
                if (k > p) {
                    double refill = 0;
                    for (unsigned d = p; d < k; d++)
                        refill += r.stackHits[d];
                    refill = std::min(refill, (double)(k - p) * cfg.sets);
                    tt = refill * pen;
                    tr += E_DRAM_NJ * refill +
                          leakMw(k, W) * 1e-3 * tt;
                }
                if (k != W && x + tt > cfg.ws.budget * T)
                    continue;
                const double c = cost[e - 1][p] + tr + en;
                if (c < cost[e][k]) {
                    cost[e][k] = c;
                    from[e][k] = p;
                }
            }
        }
    }
    unsigned k = W;
    for (unsigned v = minw; v <= W; v++)
        if (cost[n - 1][v] < cost[n - 1][k])
            k = v;
    out.assign(n - 1, W);
    for (size_t e = n - 1; e >= 1; e--) {
        out[e - 1] = k;
        k = from[e][k];
    }
    return out;
}

// ---------------------------------------------------------------------------
// seg_guard: l2_seg_power_ctrl.sv
// ---------------------------------------------------------------------------

std::string
checkSegGuard(const SharedL2Model::Config &c)
{
    const WsConfig &w = c.ws;
    if (c.model != 1)
        return "seg_guard needs the MSHR L2 (L2_MODEL 1)";
    if (w.sgSegs == 0 || w.sgSegs > 64 || (w.sgSegs & (w.sgSegs - 1)) != 0 ||
        c.sets % w.sgSegs != 0)
        return "seg_guard: segments per way must be 1, 2, 4 .. 64";
    if (w.sgStart > c.ways)
        return "seg_guard: more start ways than ways";
    if (w.sgSleepIdle != 0 && w.sgSleepIdle < 32)
        return "seg_guard: sleep idle must be 0 (never) or >= 32 cycles";
    if (w.sgSleepWake < 1 || w.sgSleepWake > 6 || w.sgSleepShift > 15 ||
        w.sgSleepNext > c.sets / w.sgSegs)
        return "seg_guard: sleep wake 1..6, shift 0..15, next <= sets per segment";
    return "";
}

int
SharedL2Model::sgCreditIn(int64_t c) const
{
    // one delay cycle earned at the end of every 2^sgSleepShift-th cycle
    const unsigned s = cfg.ws.sgSleepShift;
    return (int)std::min<int64_t>(SG_CREDIT_MAX, sgCredit + (c >> s) - (sgCreditAt >> s));
}

void
SharedL2Model::sgSettle(unsigned g, int64_t c)
{
    // cycles seen+1 .. c without an access to segment g: it falls asleep at the
    // end of the first one that is idle long enough while the budget is positive
    SegSleep &q = sgSl[g];
    const WsConfig &w = cfg.ws;
    if (w.sgSleepIdle == 0 || c <= q.seen)
        return;
    if (q.sleepAt == INT64_MAX) {
        int64_t t = std::max(q.seen + 1, q.last + (int64_t)w.sgSleepIdle);
        if (w.sgSleepShift && t <= c) {
            const int lack = 1 - sgCreditIn(t);
            if (lack > 0)
                t = ((t >> w.sgSleepShift) + lack) << w.sgSleepShift;
        }
        if (t <= c)
            q.sleepAt = t + 1;
        wsc.awakeWayCycles += (uint64_t)(std::min(t, c) - q.seen) * popcount32(sgPw[g]);
        wsc.segAwakeCycles += sgPw[g] ? (uint64_t)(std::min(t, c) - q.seen) : 0;
    }
    q.seen = c;
}

unsigned
SharedL2Model::sgTouch(unsigned set, uint64_t cycle)
{
    // access or fill start in cycle c: returns the cycles it has to wait
    const unsigned g = segOf(set);
    const WsConfig &w = cfg.ws;
    if (w.sgSleepIdle == 0)
        return 0;
    const int64_t c = (int64_t)cycle;
    unsigned wait = 0;
    const bool next = w.sgSegs > 1 && set % sgSets + w.sgSleepNext >= sgSets;
    for (unsigned k = 0; k <= (next ? 1u : 0u); k++) {
        const unsigned i = (g + k) % w.sgSegs;
        SegSleep &q = sgSl[i];
        sgSettle(i, c - 1);
        if (q.sleepAt <= c)
            q.ready = c + w.sgSleepWake;
        else if (q.seen < c) {
            wsc.awakeWayCycles += popcount32(sgPw[i]);
            wsc.segAwakeCycles += sgPw[i] != 0;
        }
        if (k == 0 && q.ready > c)
            wait = (unsigned)(q.ready - c);
        q.sleepAt = INT64_MAX;
        q.last = q.seen = c;
    }
    if (wait) {
        wsc.sleepWakes++;
        wsc.sleepDelay += wait;
        if (w.sgSleepShift) {
            for (unsigned i = 0; i < w.sgSegs; i++)     // decided with the old budget
                sgSettle(i, c);
            sgCredit = sgCreditIn(c + 1) - (int)wait;
            sgCreditAt = c + 1;
        }
    }
    return wait;
}

void
SharedL2Model::sgNeed(unsigned set)
{
    // first miss of a line granted: the pending lines of its set and this one
    // against free enabled ways and wakeups already on the way
    const unsigned g = segOf(set);
    const unsigned run = state == WsState::WAKE && sgWakeSeg == g ? 1 : 0;
    unsigned need = cfg.syn ? 0 : 1, have = sgWq[g] + run;  // syn: its entry is there already
    for (const MshrEntry &e : mshr)
        if (e.valid && e.line % cfg.sets == set)
            need++;
    for (unsigned w = 0; w < cfg.ways; w++)
        if (((sgEn[g] >> w) & 1u) && !valid[set * cfg.ways + w])
            have++;
    if (need > have && popcount32(sgEn[g]) + sgWq[g] + run < cfg.ways)
        sgAsk |= 1ull << g;
}

void
SharedL2Model::sgEdge(uint64_t c)
{
    // wakeup engine: one way-segment at a time, lowest segment first
    wsc.activeWayCycles += sgPwSum;
    wsc.segOnCycles += sgOnSum;
    evConflict = false;
    s1Decide(c);
    if (state == WsState::IDLE) {
        for (unsigned g = 0; sgWqSum && g < cfg.ws.sgSegs; g++) {
            if (sgWq[g] == 0)
                continue;
            sgSettle(g, (int64_t)c);
            sgWakeSeg = g;
            sgWakeWay = __builtin_ctz(allMask & ~sgPw[g]);
            sgOnSum += sgPw[g] == 0;
            sgPw[g] |= 1u << sgWakeWay;
            sgPwSum++;
            sgWq[g]--;
            sgWqSum--;
            wakeCnt = cfg.ws.wakeupCycles;
            state = WsState::WAKE;
            break;
        }
    } else if (wakeCnt <= 1) {
        sgEn[sgWakeSeg] |= 1u << sgWakeWay;
        wsc.wakeups++;
        state = WsState::IDLE;
    } else {
        wakeCnt--;
    }
    for (; sgAsk; sgAsk &= sgAsk - 1) {         // registered: seen from cycle c + 1
        sgWq[__builtin_ctzll(sgAsk)]++;
        sgWqSum++;
    }
    if (fill.active)
        fillEdge(c);
}

void
SharedL2Model::wsEdge(uint64_t c, const Req *rq)
{
    if (sgOn) {
        sgEdge(c);
        return;
    }
    const WsConfig &w = cfg.ws;
    wsc.activeWayCycles += powered();
    const bool fb = fill.active;        // fill_busy: port held by a fill

    const bool idle = state == WsState::IDLE;
    const bool fg = w.policy == WsPolicy::FOOTPRINT_GUARD;
    const bool grow = idle && growPending();
    const bool eval = idle && w.policy != WsPolicy::STATIC && !grow &&
                      epochAcc >= w.epochAccesses;
    if (!fg || grow || curWays >= cfg.ways)
        growCnt = 0;
    else if (evConflict && growCnt < 255)
        growCnt++;
    evConflict = false;

    // ATD / profile see every granted request (counters frozen when the
    // epoch decay happens in the same edge)
    if (rq)
        atdUpdate(*rq, eval);
    if (rq && w.policy == WsPolicy::PROFILE)
        profileAccess(*rq);

    unsigned target = curWays;
    if (eval) {
        const uint64_t ep_cycles = c - epochStart;
        target = calcTarget(ep_cycles);
        if (w.policy == WsPolicy::PROFILE) {
            target = curWays;
            closeProfileEpoch(c);
        }
        epochStart = c;
        lastEpochCycles = ep_cycles;
        epochAcc = 0;
        wsc.epochs++;
        atdAcc >>= 1;
        atdAll >>= 1;
        for (auto &h : atdHits)
            h >>= 1;
        epAcc = epMiss = 0;
        std::fill(epWayHits.begin(), epWayHits.end(), 0);
    } else if (rq && idle) {
        epochAcc++;
        epAcc++;
        if (rq->hit)
            epWayHits[rq->hitWay]++;
        else
            epMiss++;
    }

    // ---- controller FSM (cycle-c values -> next) ----
    const unsigned guard = w.policy == WsPolicy::ATD_DIRTY_AWARE ?
        w.dirtyGuard : 0xFFFFFFFFu;
    WsState n_state = state;
    unsigned n_cur = curWays, n_target = targetWays, n_wake = wakeCnt;
    uint32_t n_en = wayEn, n_sd = waySd;
    bool n_freq = flushReq;
    unsigned n_fway = flushWay;
    bool n_hold = lowerHold;
    // L2_MODEL 1: way_en is not lowered in a fill_busy cycle (the victim of
    // the running fill was chosen from it); the drop waits for fill_busy = 0
    switch (state) {
      case WsState::IDLE:
        n_freq = false;
        if (grow) {
            n_target = std::min(curWays + w.fgStep, cfg.ways);
            n_sd = allMask & ~lowMask(n_target);
            n_wake = w.wakeupCycles;
            n_state = WsState::WAKE;
            wsc.trace.emplace_back(c, n_target);
        } else if (eval) {
            if (target > curWays) {
                n_target = target;
                n_sd = allMask & ~lowMask(target);
                n_wake = w.wakeupCycles;
                n_state = WsState::WAKE;
            } else if (target < curWays && curWays >= 1 &&
                       dirtyCnt[curWays - 1] <= guard) {
                n_target = target;
                n_fway = curWays - 1;
                n_state = WsState::FLUSH;
                if (fb) {
                    n_hold = true;
                } else {
                    n_en &= ~(1u << (curWays - 1));
                    n_freq = true;
                }
            }
            wsc.trace.emplace_back(c, target);
        }
        break;
      case WsState::FLUSH:
        if (lowerHold) {
            if (!fb) {
                n_en &= ~(1u << flushWay);
                n_freq = true;
                n_hold = false;
            }
        } else if (flushDone) {
            n_sd |= 1u << flushWay;
            wsc.shutdowns++;
            n_cur = curWays - 1;
            if (curWays - 1 > targetWays && curWays >= 2 &&
                dirtyCnt[curWays - 2] <= guard) {
                n_fway = curWays - 2;
                if (fb) {
                    n_hold = true;
                    n_freq = false;
                } else {
                    n_en &= ~(1u << (curWays - 2));
                    n_freq = true;
                }
            } else {
                n_freq = false;
                n_state = WsState::IDLE;
            }
        }
        break;
      case WsState::WAKE:
        if (wakeCnt <= 1) {
            n_en = lowMask(targetWays);
            n_sd = allMask & ~lowMask(targetWays);
            wsc.wakeups += targetWays - curWays;
            n_cur = targetWays;
            n_state = WsState::IDLE;
        } else {
            n_wake = wakeCnt - 1;
        }
        break;
    }

    // ---- background flush engine of the L2 (cycle-c values -> next) ----
    // take: the engine holds the tag/data port this cycle. An edge without a
    // request is an idle cycle or one the flush won (portCycle); a fill slot
    // (L2_MODEL 1) always wins and leaves starve unchanged.
    bool n_factive = flushActive, n_fdone = false;
    unsigned n_chunk = flushChunk, n_fwayq = flushWayQ;
    unsigned n_wb = wbLeft, n_starve = starve;
    if (!flushActive && flushReq && !flushDone) {
        n_factive = true;               // start cycle: latch only
        n_fwayq = flushWay;
        n_chunk = 0;
        n_wb = 0;
        n_starve = 0;
    } else if (flushActive) {
        wsc.flushActiveCycles++;
        const bool take = !fb && (w.portArb == 0 || rq == nullptr);
        if (take) {
            wsc.flushPortCycles++;
            n_starve = 0;
            uint32_t &dc = dirtyCnt[flushWayQ];
            if (wbLeft > 0) {
                n_wb = wbLeft - 1;      // write-back slot of the last scan
            } else {
                const unsigned fs = w.flushSets;
                unsigned cd = 0;
                for (unsigned j = 0; j < fs && flushChunk * fs + j < cfg.sets;
                     j++) {
                    const unsigned idx = (flushChunk * fs + j) * cfg.ways +
                                         flushWayQ;
                    if (valid[idx] && dirty[idx])
                        cd++;
                    valid[idx] = 0;
                    dirty[idx] = 0;
                }
                wsc.flushWritebacks += cd;
                dc = dc >= cd ? dc - cd : 0;
                n_wb = cd * w.flushWbCycles;
                n_chunk = flushChunk + 1;
            }
            const unsigned chunks = std::max(1u, cfg.sets / w.flushSets);
            if (n_chunk >= chunks && n_wb == 0) {
                n_factive = false;
                n_fdone = true;
                dc = 0;
            }
        } else if (!fb) {
            n_starve = std::min(starve + 1, 255u);
        }
    }

    state = n_state;
    curWays = n_cur;
    targetWays = n_target;
    wakeCnt = n_wake;
    wayEn = n_en;
    waySd = n_sd;
    flushReq = n_freq;
    flushWay = n_fway;
    flushActive = n_factive;
    flushDone = n_fdone;
    flushChunk = n_chunk;
    flushWayQ = n_fwayq;
    wbLeft = n_wb;
    starve = n_starve;
    lowerHold = n_hold;

    if (fb)
        fillEdge(c);
}

unsigned
SharedL2Model::access(unsigned core, uint64_t addr, bool write,
                      uint64_t cycle, bool *wait)
{
    uint32_t mask = cfg.wayMask;
    bool stall = false;
    if (wait)
        *wait = false;
    if (wsOn) {
        advanceTo(cycle);
        if (cfg.model == 1) {
            tryBeginFill(cycle);
            assert(!fill.active && mshrUsed < cfg.nMshr);  // gate: no grant
        }
        mask = maskOf((addr >> lineShift) % cfg.sets);  // way_en_i in this cycle
        stall = state == WsState::WAKE;     // wakeup_stall_i
        if (sgOn)                           // only the segment being woken
            stall = stall && !cfg.syn && segOf((addr >> lineShift) % cfg.sets) == sgWakeSeg;
    }

    const uint64_t line = addr >> lineShift;
    const unsigned set = line % cfg.sets;
    const uint64_t t = line / cfg.sets;
    const unsigned base = set * cfg.ways;

    bool hit_found = false;
    unsigned hit_way = 0;
    for (unsigned w = 0; w < cfg.ways; w++) {
        if (!((mask >> w) & 1u))
            continue;                               // gated way: no lookup
        if (valid[base + w] && tag[base + w] == t) {
            hit_found = true;
            hit_way = w;
            break;
        }
    }

    if (wsOn && cfg.model == 0 && !hit_found) {
        bool full = true;                       // no free enabled way
        for (unsigned w = 0; w < cfg.ways; w++)
            full = full && (!((mask >> w) & 1u) || valid[base + w]);
        evConflict = full;
    }
    unsigned extra = stall ? cfg.ws.wakeupCycles : 0;
    s1Decide(cycle);                                // the request before this one
    if (sgOn) {
        extra = std::max(extra, sgTouch(set, cycle));
        bool first = !hit_found;                    // first miss of the line
        for (const MshrEntry &e : mshr)
            first = first && !(e.valid && e.line == line);
        if (first && cfg.syn)
            s1Need = (int)set;
        else if (first)
            sgNeed(set);
    }
    if (cfg.syn) {
        s1At = cycle + 1 + extra;
        s1Alloc = false;
    }
    if (wsOn) {
        const Req rq{addr, write, hit_found, hit_way};
        wsEdge(cycle, &rq);
        nextEdge = cycle + 1;
    }

    cnt.accesses++;
    cnt.tagLookups += popcount32(mask);
    cnt.coreAcc[core]++;
    if (write) {
        cnt.writeAcc++;
        inval(addr);                                // l1_inval_valid_o
    } else {
        cnt.readAcc++;
    }
    if (traceFn && cfg.model == 1) {
        bool merge = false;
        for (const MshrEntry &e : mshr)
            merge = merge || (e.valid && e.line == line);
        trace(cycle, "G core=%u %s line=%015llx %s", core, write ? "W" : "R",
              (unsigned long long)line,
              hit_found ? "hit" : merge ? "merge" : "miss");
        if (write || hit_found)
            trace(cycle + (write ? 1 : cfg.hitLatency + extra), "RESP core=%u",
                  core);
    }

    if (hit_found) {
        cnt.hits++;
        cnt.wayHits[hit_way]++;
        cnt.coreHits[core]++;
        if (write) {
            if (wsOn && !dirty[base + hit_way])
                dirtyCnt[hit_way]++;
            dirty[base + hit_way] = 1;
        }
        repl.touched(set, hit_way, mask);           // RTL FIFO: no update
        return cfg.hitLatency + extra;
    }

    if (cfg.model == 1) {
        // T_HIT_EFF: the step-1 hit latency incl. the wakeup stall
        const unsigned hit_lat = cfg.hitLatency + extra;
        // earliest answer of a merged read: syn: the cycle after the tag compare
        const unsigned min_lat = cfg.syn ? 2 + extra : hit_lat;
        int m = -1;
        for (unsigned i = 0; i < cfg.nMshr; i++)
            if (mshr[i].valid && mshr[i].line == line) {
                m = (int)i;
                break;
            }
        if (m >= 0) {
            // merge: no DRRIP update; read answered at max(R, G + T_HIT_EFF)
            cnt.mshrMerges++;
            if (write)
                mshr[m].hasWrite = true;
            else
                mshr[m].waiters.push_back({core, cycle, min_lat});
        } else {
            // first miss: lowest free entry, DRAM data at G + T_HIT_EFF + 28
            cnt.misses++;
            cnt.coreMisses[core]++;
            unsigned i = 0;
            while (mshr[i].valid)
                i++;
            MshrEntry &e = mshr[i];
            e.valid = true;
            e.line = line;
            e.ready = cycle + hit_lat + cfg.missLatency;
            if (cfg.syn) {                  // memory bus: fillWrCycles beats per line
                uint64_t ar = std::max(cycle + 2 + extra, arFree);
                for (const auto &b : wbBuf)
                    if (b.line == line)
                        ar = std::max(ar, b.until);
                arFree = ar + 1;
                e.ready = std::max(ar + cfg.missLatency + cfg.fillWrCycles, busFree);
                busFree = e.ready + cfg.fillWrCycles;
            }
            e.hasWrite = write;
            e.waiters.clear();
            if (!write)
                e.waiters.push_back({core, cycle, min_lat});
            mshrFifo.push_back(i);
            mshrUsed++;
            s1Alloc = true;
            cnt.mshrMaxUsed = std::max<uint64_t>(cnt.mshrMaxUsed, mshrUsed);
        }
        if (wait)
            *wait = !write;
        return hit_lat;
    }

    cnt.misses++;
    cnt.coreMisses[core]++;
    uint32_t free = 0;
    for (unsigned w = 0; w < cfg.ways; w++)
        if (!valid[base + w])
            free |= 1u << w;
    const unsigned vic = repl.victim(set, mask, free);
    unsigned lat = cfg.hitLatency + cfg.missLatency + extra;
    if (valid[base + vic] && dirty[base + vic]) {
        cnt.writebacks++;
        lat += cfg.wbLatency;
        if (wsOn && !write && dirtyCnt[vic] > 0)
            dirtyCnt[vic]--;
    } else if (wsOn && write) {
        dirtyCnt[vic]++;
    }
    valid[base + vic] = 1;
    tag[base + vic] = t;
    dirty[base + vic] = write ? 1 : 0;              // write miss allocates
    repl.filled(set, vic, mask);                    // FIFO: rr_ptr = vic + 1
    return lat;
}

L2Energy
SharedL2Model::energy(uint64_t soc) const
{
    L2Energy e;
    const double sec = (double)soc * 1e-9;           // 1 GHz
    if (!wsOn) {
        // step1 sim_main.cpp
        const unsigned act = activeWays();
        e.avgWays = act;
        e.leakMw = leakMw(act, cfg.ways);
        e.dynNj = (double)cnt.readAcc * act * E_READ_PER_WAY_NJ +
                  (double)cnt.writeAcc * E_WRITE_NJ;
        e.dramNj = (double)(cnt.misses + cnt.writebacks) * E_DRAM_NJ;
    } else {
        // step3 sim_main_ws.cpp
        double avg = soc ? (double)wsc.activeWayCycles / (double)soc :
                           (double)cfg.ways;
        if (sgOn)
            avg /= cfg.ws.sgSegs;
        else
            avg = std::min(std::max(avg, 1.0), (double)cfg.ways);
        e.avgWays = avg;
        e.leakMw = leakMw(avg, cfg.ways);
        if (sgOn && cfg.ws.sgSleepIdle && soc)
            e.leakMw -= (avg - (double)wsc.awakeWayCycles / soc / cfg.ws.sgSegs) *
                        P_LEAK_WAY_MW * (1.0 - cfg.ws.sgSleepRatio);
        if (sgOn && cfg.syn && soc) {
            // tag SRAM: one macro row holds the tags of all ways, so a segment's tags are
            // on when one of its ways is; data SRAM: one macro per way-segment
            const double n = (double)soc * cfg.ws.sgSegs, r = cfg.ws.sgSleepRatio;
            const double on = wsc.segOnCycles / n, aw = wsc.segAwakeCycles / n;
            const double tagW = P_LEAK_TAG_MW / P_LEAK_WAY_MW;      // in ways
            const double waysEq = (e.leakMw - P_LEAK_PERIPH_MW) / P_LEAK_WAY_MW;
            e.leakMw = P_LEAK_PERIPH_MW + P_LEAK_WAY_MW *
                (waysEq * (1.0 - tagW / cfg.ways) +
                 tagW * (aw + r * (on - aw) + P_GATED_RATIO * (1.0 - on)));
        }
        e.dynNj = (double)cnt.tagLookups * E_READ_PER_WAY_NJ +
                  (double)cnt.writeAcc * E_WRITE_NJ;
        e.dramNj = (double)(cnt.misses + cnt.writebacks +
                            wsc.flushWritebacks) * E_DRAM_NJ;
    }
    e.leakNj = e.leakMw * sec * 1e6;
    e.totalNj = e.dynNj + e.leakNj + e.dramNj;
    return e;
}

} // namespace cva6_rtl
