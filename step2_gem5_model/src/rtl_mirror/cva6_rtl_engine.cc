/*
 * Gem5xCVA6 - RTL-calibrated timing engine (gem5-independent).
 * See cva6_rtl_engine.hh for the protocol. Every rule below cites the RTL
 * statement it reproduces (step1_baseline/cva6_l2_rtl_baseline/).
 */

#include "cva6_rtl_engine.hh"

#include <algorithm>
#include <cassert>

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

Engine::Engine(const Config &c, Host *h) : cfg(c), host(h)
{
    assert(cfg.numCores >= 1 && cfg.numCores <= 32);
    lineShift = log2u(cfg.lineBytes);
    cores.resize(cfg.numCores);
    for (auto &cs : cores) {
        cs.l1i.assign(cfg.l1iSets * cfg.l1iWays, L1Line());
        cs.l1d.assign(cfg.l1dSets * cfg.l1dWays, L1Line());
        cs.l1iRR.assign(cfg.l1iSets, 0);
        cs.l1dRR.assign(cfg.l1dSets, 0);
    }
    l2Valid.assign(cfg.l2Sets * cfg.l2Ways, 0);
    l2Dirty.assign(cfg.l2Sets * cfg.l2Ways, 0);
    l2Tag.assign(cfg.l2Sets * cfg.l2Ways, 0);
    l2RR.assign(cfg.l2Sets, 0);
    l2Cnt.wayHits.assign(cfg.l2Ways, 0);
    if ((cfg.l2WayMask & ((cfg.l2Ways >= 32) ? ~0u : ((1u << cfg.l2Ways) - 1)))
            == 0)
        cfg.l2WayMask = 1;
}

unsigned
Engine::activeWays() const
{
    unsigned n = 0;
    for (unsigned w = 0; w < cfg.l2Ways; w++)
        n += (cfg.l2WayMask >> w) & 1u;
    return n;
}

unsigned
Engine::execExtraLatency(uint32_t inst, uint64_t pc, uint64_t next_pc)
{
    const uint32_t opcode = inst & 0x7f;
    const uint32_t funct3 = (inst >> 12) & 0x7;
    const uint32_t funct7 = inst >> 25;
    switch (opcode) {
      case 0x63:  // BRANCH: exec_extra_lat = 1 when taken (redirect delay)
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
      default:    // LUI/AUIPC/JAL/JALR/OP-IMM/CSR/FENCE...: 1 cycle
        return 0;
    }
}

void
Engine::fetch(unsigned c, uint64_t now, uint64_t pc, uint32_t inst)
{
    CoreState &cs = cores[c];

    // Cycle in which the core tries to execute this instruction.
    //  - After a memory instruction the host already delivered the response
    //    at the first cycle the core is free again (stall_cnt_q == 0).
    //  - After a non-memory instruction executed at 'now', the next attempt is
    //    at now + 1 + exec_extra_lat (stall_cnt_q <= exec_extra_lat).
    uint64_t attempt = now;
    if (cs.hasPrev && !cs.prevMem)
        attempt = now + 1 + execExtraLatency(cs.prevInst, cs.prevPC, pc);
    cs.hasPrev = true;
    cs.prevMem = false;
    cs.prevInst = inst;
    cs.prevPC = pc;

    // L1I lookup (cnt_l1i_access_o counts every attempt).
    const uint64_t line = pc >> lineShift;
    const unsigned set = line % cfg.l1iSets;
    const uint64_t tag = line / cfg.l1iSets;
    cs.cnt.l1iAcc++;
    for (unsigned w = 0; w < cfg.l1iWays; w++) {
        const L1Line &l = cs.l1i[set * cfg.l1iWays + w];
        if (l.valid && l.tag == tag) {
            cs.cnt.instret++;
            cs.lastCommit = attempt;
            host->respond(c, attempt);
            return;
        }
    }

    // Miss: allocate immediately in way l1i_rr[set] (no invalid-first), then
    // wait for the L2 read; the retry after the refill always hits.
    cs.cnt.l1iMiss++;
    unsigned &rr = cs.l1iRR[set];
    L1Line &victim = cs.l1i[set * cfg.l1iWays + rr];
    victim.valid = true;
    victim.tag = tag;
    victim.allocCycle = attempt;
    victim.invalidFrom = NEVER;
    rr = (rr + 1) % cfg.l1iWays;
    addRequest(c, false, true, pc, attempt + 1);
}

void
Engine::data(unsigned c, uint64_t now, uint64_t addr, bool is_write)
{
    CoreState &cs = cores[c];
    cs.prevMem = true;

    const bool hit = l1dLookup(cs, addr, now);
    cs.cnt.l1dAcc++;
    if (hit)
        cs.cnt.l1dHit++;
    else
        cs.cnt.l1dMiss++;

    if (!is_write) {
        // LOAD / read-only AMO (amo_new == amo_old)
        if (hit) {
            host->respond(c, now + 1 + cfg.l1HitLat);
        } else {
            l1dAllocate(cs, addr, now);
            addRequest(c, false, false, addr, now + 1);
        }
    } else {
        // STORE / writing AMO: write-through, no-write-allocate
        addRequest(c, true, false, addr, now + 1);
    }
}

bool
Engine::l1dLookup(CoreState &cs, uint64_t addr, uint64_t now) const
{
    const uint64_t line = addr >> lineShift;
    const unsigned set = line % cfg.l1dSets;
    const uint64_t tag = line / cfg.l1dSets;
    for (unsigned w = 0; w < cfg.l1dWays; w++) {
        const L1Line &l = cs.l1d[set * cfg.l1dWays + w];
        if (l.valid && l.tag == tag && now < l.invalidFrom)
            return true;
    }
    return false;
}

void
Engine::l1dAllocate(CoreState &cs, uint64_t addr, uint64_t now)
{
    const uint64_t line = addr >> lineShift;
    const unsigned set = line % cfg.l1dSets;
    const uint64_t tag = line / cfg.l1dSets;
    unsigned &rr = cs.l1dRR[set];
    L1Line &l = cs.l1d[set * cfg.l1dWays + rr];
    l.valid = true;
    l.tag = tag;
    l.allocCycle = now;
    l.invalidFrom = NEVER;
    rr = (rr + 1) % cfg.l1dWays;
}

void
Engine::addRequest(unsigned c, bool write, bool fetch, uint64_t addr,
                   uint64_t valid_from)
{
    Pending &p = cores[c].req;
    assert(!p.valid);
    p.valid = true;
    p.write = write;
    p.fetch = fetch;
    p.addr = addr;
    p.validFrom = valid_from;
    scheduleArbiter(valid_from);
}

void
Engine::scheduleArbiter(uint64_t cycle)
{
    if (cycle < arbNext) {
        arbNext = cycle;
        host->wakeArbiter(cycle);
    }
}

void
Engine::arbitrate(uint64_t now)
{
    if (arbNext != NEVER && now < arbNext)
        return;                       // stale wake-up
    arbNext = NEVER;

    // Round-robin, one grant per cycle (cva6_4core_soc_top.sv). A request
    // is removed when granted, which also reproduces the "do not grant the
    // core that receives its response in this cycle" rule.
    for (unsigned k = 0; k < cfg.numCores; k++) {
        const unsigned c = (arbRR + k) % cfg.numCores;
        Pending &p = cores[c].req;
        if (!p.valid || p.validFrom > now)
            continue;

        const unsigned lat = l2Access(c, p.write, p.addr, now);
        arbRR = (c + 1) % cfg.numCores;
        p.valid = false;

        if (p.write) {
            // resp seen at G+1, pend cleared, no stall -> next instr at G+2
            host->respond(c, now + 2);
        } else {
            // resp at G+1, stall_cnt = lat-1 -> core free at G+lat+1
            const uint64_t ready = now + lat + 1;
            if (p.fetch) {
                CoreState &cs = cores[c];
                cs.cnt.l1iAcc++;       // retry attempt (hits)
                cs.cnt.instret++;
                cs.lastCommit = ready;
            }
            host->respond(c, ready);
        }
        break;
    }

    uint64_t next = NEVER;
    for (const auto &cs : cores)
        if (cs.req.valid)
            next = std::min(next, std::max(cs.req.validFrom, now + 1));
    if (next != NEVER) {
        arbNext = next;
        host->wakeArbiter(next);
    }
}

unsigned
Engine::l2Access(unsigned c, bool write, uint64_t addr, uint64_t grant)
{
    const uint64_t line = addr >> lineShift;
    const unsigned set = line % cfg.l2Sets;
    const uint64_t tag = line / cfg.l2Sets;
    const unsigned base = set * cfg.l2Ways;

    bool hit_found = false, free_found = false;
    unsigned hit_way = 0, free_way = 0;
    for (unsigned w = 0; w < cfg.l2Ways; w++) {
        if (!((cfg.l2WayMask >> w) & 1u))
            continue;
        if (l2Valid[base + w] && l2Tag[base + w] == tag && !hit_found) {
            hit_found = true;
            hit_way = w;
        }
        if (!l2Valid[base + w] && !free_found) {
            free_found = true;
            free_way = w;
        }
    }

    CoreCounters &cc = cores[c].cnt;
    l2Cnt.accesses++;
    l2Cnt.tagLookups += activeWays();
    cc.l2Acc++;

    if (write) {
        l2Cnt.writeAcc++;
        // l1_inval_* registered at posedge G, applied by the other cores at
        // posedge G+1 to the lines valid in cycle G+1 (allocated at <= G).
        // The line therefore reads invalid from cycle G+2 on.
        const unsigned dset = line % cfg.l1dSets;
        const uint64_t dtag = line / cfg.l1dSets;
        for (unsigned d = 0; d < cfg.numCores; d++) {
            if (d == c)
                continue;
            for (unsigned w = 0; w < cfg.l1dWays; w++) {
                L1Line &l = cores[d].l1d[dset * cfg.l1dWays + w];
                if (l.valid && l.tag == dtag && l.allocCycle <= grant &&
                    l.invalidFrom > grant + 2)
                    l.invalidFrom = grant + 2;
            }
        }
    } else {
        l2Cnt.readAcc++;
    }

    if (hit_found) {
        l2Cnt.hits++;
        l2Cnt.wayHits[hit_way]++;
        cc.l2Hit++;
        if (write)
            l2Dirty[base + hit_way] = 1;
        return cfg.l2HitLat;
    }

    l2Cnt.misses++;
    cc.l2Miss++;
    unsigned victim = 0;
    if (free_found) {
        victim = free_way;
    } else {
        for (unsigned k = 0; k < cfg.l2Ways; k++) {
            const unsigned cand = (l2RR[set] + k) % cfg.l2Ways;
            if ((cfg.l2WayMask >> cand) & 1u) {
                victim = cand;
                break;
            }
        }
    }
    unsigned lat = cfg.l2HitLat + cfg.dramMissLat;
    if (l2Valid[base + victim] && l2Dirty[base + victim]) {
        l2Cnt.writebacks++;
        lat += cfg.dramWbLat;
    }
    l2Valid[base + victim] = 1;
    l2Tag[base + victim] = tag;
    l2Dirty[base + victim] = write ? 1 : 0;
    l2RR[set] = (victim + 1) % cfg.l2Ways;
    return lat;
}

uint64_t
Engine::instretUpTo(unsigned c, uint64_t cycle) const
{
    const CoreState &cs = cores[c];
    return cs.cnt.instret - ((cs.cnt.instret > 0 && cs.lastCommit > cycle) ? 1 : 0);
}

} // namespace cva6_rtl
