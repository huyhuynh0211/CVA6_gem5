/*
 * Gem5xCVA6 - cycle model of the cluster with the real CVA6, see the header.
 * Names of the RTL files are given next to the part they correspond to.
 */

#include "cva6_real_model.hh"

#include <algorithm>
#include <cstdlib>
#include <cstring>

namespace cva6_rtl
{

namespace
{

int64_t sx(uint64_t v, unsigned bits) { return (int64_t)(v << (64 - bits)) >> (64 - bits); }

int64_t immI(uint32_t in) { return sx(in >> 20, 12); }
int64_t immS(uint32_t in) { return sx(((in >> 25) << 5) | ((in >> 7) & 31), 12); }
int64_t
immB(uint32_t in)
{
    return sx((((in >> 31) & 1) << 12) | (((in >> 7) & 1) << 11) | (((in >> 25) & 63) << 5) |
              (((in >> 8) & 15) << 1), 13);
}
int64_t
immJ(uint32_t in)
{
    return sx((((in >> 31) & 1) << 20) | (((in >> 12) & 255) << 12) |
              (((in >> 20) & 1) << 11) | (((in >> 21) & 1023) << 1), 21);
}

uint64_t
muldiv(unsigned f3, uint64_t a, uint64_t b)
{
    const int64_t sa = (int64_t)a, sb = (int64_t)b;
    const bool ovf = sa == INT64_MIN && sb == -1;
    switch (f3) {
      case 0: return a * b;
      case 1: return (uint64_t)(((__int128)sa * (__int128)sb) >> 64);
      case 2: return (uint64_t)(((__int128)sa * (unsigned __int128)b) >> 64);
      case 3: return (uint64_t)(((unsigned __int128)a * b) >> 64);
      case 4: return b == 0 ? ~0ULL : ovf ? a : (uint64_t)(sa / sb);
      case 5: return b == 0 ? ~0ULL : a / b;
      case 6: return b == 0 ? a : ovf ? 0 : (uint64_t)(sa % sb);
      default: return b == 0 ? a : a % b;
    }
}

uint64_t
muldivw(unsigned f3, uint64_t a, uint64_t b)
{
    const int32_t sa = (int32_t)a, sb = (int32_t)b;
    const uint32_t ua = (uint32_t)a, ub = (uint32_t)b;
    const bool ovf = sa == INT32_MIN && sb == -1;
    uint32_t r;
    switch (f3) {
      case 0: r = ua * ub; break;
      case 4: r = ub == 0 ? ~0u : ovf ? ua : (uint32_t)(sa / sb); break;
      case 5: r = ub == 0 ? ~0u : ua / ub; break;
      case 6: r = ub == 0 ? ua : ovf ? 0 : (uint32_t)(sa % sb); break;
      default: r = ub == 0 ? ua : ua % ub; break;
    }
    return (uint64_t)(int64_t)(int32_t)r;
}

} // namespace

// ---------------------------------------------------------------------------
// Instruction fields and evaluation
// ---------------------------------------------------------------------------
Decoded
decodeRv64(uint32_t in)
{
    Decoded d;
    const uint8_t rd = (in >> 7) & 31, r1 = (in >> 15) & 31, r2 = (in >> 20) & 31;
    d.rd = rd;
    d.rs1 = r1;
    switch (in & 0x7f) {
      case 0x03: d.fu = Fu::LOAD; break;
      case 0x23: d.fu = Fu::STORE; d.rd = 0; d.rs2 = r2; break;
      case 0x63: d.fu = Fu::BRANCH; d.rd = 0; d.rs2 = r2; break;
      case 0x67: d.fu = Fu::JALR; break;
      case 0x6f: d.fu = Fu::JAL; d.rs1 = 0; break;
      case 0x37: case 0x17: d.rs1 = 0; break;
      case 0x33: case 0x3b:
        d.rs2 = r2;
        if ((in >> 25) == 1)
            d.fu = ((in >> 14) & 1) ? Fu::DIV : Fu::MUL;
        break;
      case 0x0f: d.fu = Fu::FENCE; d.rd = d.rs1 = 0; break;
      case 0x2f: d.fu = Fu::AMO; d.rs2 = r2; break;
      case 0x73:
        d.fu = (in == 0x10500073) ? Fu::WFI : Fu::CSR;
        if (((in >> 12) & 7) == 0 || ((in >> 14) & 1))
            d.rs1 = 0;
        break;
      default: break;
    }
    return d;
}

ExecInfo
evalRv64(uint32_t in, uint64_t pc, const uint64_t *x)
{
    ExecInfo e;
    const unsigned f3 = (in >> 12) & 7, f7 = in >> 25;
    const uint64_t a = x[(in >> 15) & 31], b = x[(in >> 20) & 31];
    uint64_t r = 0;
    e.nextPc = pc + 4;
    switch (in & 0x7f) {
      case 0x37: r = (uint64_t)sx(in & 0xfffff000u, 32); break;
      case 0x17: r = pc + (uint64_t)sx(in & 0xfffff000u, 32); break;
      case 0x6f: r = pc + 4; e.nextPc = pc + immJ(in); break;
      case 0x67: r = pc + 4; e.nextPc = (a + immI(in)) & ~1ULL; break;
      case 0x63: {
        bool t = false;
        switch (f3) {
          case 0: t = a == b; break;
          case 1: t = a != b; break;
          case 4: t = (int64_t)a < (int64_t)b; break;
          case 5: t = (int64_t)a >= (int64_t)b; break;
          case 6: t = a < b; break;
          case 7: t = a >= b; break;
        }
        if (t)
            e.nextPc = pc + immB(in);
        break;
      }
      case 0x03: e.addr = a + immI(in); e.size = 1u << (f3 & 3); break;
      case 0x23: e.addr = a + immS(in); e.size = 1u << (f3 & 3); e.data = b; break;
      case 0x2f: e.addr = a; e.size = 1u << (f3 & 3); e.data = b; r = b; break;
      case 0x13: {
        const uint64_t i = (uint64_t)immI(in);
        const unsigned sh = (in >> 20) & 63;
        switch (f3) {
          case 0: r = a + i; break;
          case 1: r = a << sh; break;
          case 2: r = (int64_t)a < (int64_t)i; break;
          case 3: r = a < i; break;
          case 4: r = a ^ i; break;
          case 5: r = ((in >> 30) & 1) ? (uint64_t)((int64_t)a >> sh) : a >> sh; break;
          case 6: r = a | i; break;
          case 7: r = a & i; break;
        }
        break;
      }
      case 0x1b: {
        const unsigned sh = (in >> 20) & 31;
        uint32_t w = 0;
        if (f3 == 0) w = (uint32_t)a + (uint32_t)immI(in);
        if (f3 == 1) w = (uint32_t)a << sh;
        if (f3 == 5) w = ((in >> 30) & 1) ? (uint32_t)((int32_t)a >> sh) : (uint32_t)a >> sh;
        r = (uint64_t)(int64_t)(int32_t)w;
        break;
      }
      case 0x33:
        if (f7 == 1) { r = muldiv(f3, a, b); break; }
        switch (f3) {
          case 0: r = (f7 & 0x20) ? a - b : a + b; break;
          case 1: r = a << (b & 63); break;
          case 2: r = (int64_t)a < (int64_t)b; break;
          case 3: r = a < b; break;
          case 4: r = a ^ b; break;
          case 5: r = (f7 & 0x20) ? (uint64_t)((int64_t)a >> (b & 63)) : a >> (b & 63); break;
          case 6: r = a | b; break;
          case 7: r = a & b; break;
        }
        break;
      case 0x3b: {
        if (f7 == 1) { r = muldivw(f3, a, b); break; }
        const unsigned sh = b & 31;
        uint32_t w = 0;
        if (f3 == 0) w = (f7 & 0x20) ? (uint32_t)a - (uint32_t)b : (uint32_t)a + (uint32_t)b;
        if (f3 == 1) w = (uint32_t)a << sh;
        if (f3 == 5) w = (f7 & 0x20) ? (uint32_t)((int32_t)a >> sh) : (uint32_t)a >> sh;
        r = (uint64_t)(int64_t)(int32_t)w;
        break;
      }
      default: break;
    }
    e.rdVal = r;
    return e;
}

unsigned
divCycles(uint32_t in, uint64_t a, uint64_t b)
{
    const bool sgn = !((in >> 12) & 1);             // div, rem
    if ((in & 0x7f) == 0x3b) {
        a = sgn ? (uint64_t)(int64_t)(int32_t)a : (uint32_t)a;
        b = sgn ? (uint64_t)(int64_t)(int32_t)b : (uint32_t)b;
    }
    const bool bz = b == 0, bm1 = sgn && b == ~0ULL;
    const uint64_t la = (sgn && (a >> 63)) ? ((~a << 1) | 1) : a;
    const uint64_t lb = (sgn && (b >> 63)) ? ~b : b;
    const int sa = la ? __builtin_clzll(la) : 64;
    const int sb_ = lb ? __builtin_clzll(lb) : 63;
    const int shift = sb_ - sa;
    if (bz || bm1 || shift < 0)
        return 1;                                   // result in the first DIVIDE cycle
    return (unsigned)shift + 2;                     // shift + 1 steps, FINISH
}

// ---------------------------------------------------------------------------
// HPDcache
// ---------------------------------------------------------------------------
HpdCache::HpdCache(const Config &c)
    : cfg(c), dir(c.sets * c.ways), mshr(c.mshrs), wb(c.wbufEntries), wbD(c.wbufEntries),
      rt(c.rtabEntries), rtD(c.rtabEntries)
{
    popArb.last = rdArb.last = wrArb.last = fullArb.last = unavArb.last = c.rtabEntries - 1;
    sendArb.last = c.wbufEntries ? c.wbufEntries - 1 : 0;
}

bool
HpdCache::wbufEmpty() const
{
    for (const auto &e : wb)
        if (e.st != Wb::FREE)
            return false;
    return true;
}

int
HpdCache::findWay(uint64_t line) const
{
    const Line *s = &dir[setOf(line) * cfg.ways];
    for (unsigned w = 0; w < cfg.ways; w++)
        if (s[w].valid && s[w].tag == line)
            return (int)w;
    return -1;
}

// hpdcache_victim_random.sv: free way, else the LFSR's way, else the first
// clean one; the LFSR moves only when its way was used
unsigned
HpdCache::selVictim(unsigned set)
{
    const Line *s = &dir[set * cfg.ways];
    for (unsigned w = 0; w < cfg.ways; w++)
        if (!s[w].valid && !s[w].fetch)
            return w;
    const unsigned r = lfsr % cfg.ways;
    if (!s[r].fetch) {
        lfsr = (uint8_t)((lfsr & 1) ? ((lfsr >> 1) ^ 0xE1) : (lfsr >> 1));
        return r;
    }
    for (unsigned w = 0; w < cfg.ways; w++)
        if (!s[w].fetch)
            return w;
    return cfg.ways;                                // every way is being fetched
}

int
HpdCache::rtFree() const
{
    for (unsigned i = 0; i < rt.size(); i++)
        if (!rt[i].valid)
            return (int)i;
    return -1;
}

bool HpdCache::rtFull() const { return rtFree() < 0; }

bool
HpdCache::rtReady(int &ptr) const
{
    if (pop != Pop::HEAD) {
        ptr = popNext;
        return true;
    }
    const unsigned r = rtReadyMask();
    ptr = popArb.pick(r);
    return r != 0;
}

unsigned
HpdCache::rtReadyMask() const
{
    unsigned m = 0;
    for (unsigned i = 0; i < rt.size(); i++)
        m |= (unsigned)(rt[i].valid && rt[i].head && rt[i].deps == 0) << i;
    return m;
}

int
HpdCache::RrArb::pick(unsigned req) const
{
    if (wait)
        return (int)last;
    if (!req)
        return -1;
    const unsigned up = req & ~((2u << last) - 1);
    return __builtin_ctz(up ? up : req);
}

void
HpdCache::RrArb::clock(unsigned req, bool ready)
{
    if (!wait && req)
        last = (unsigned)pick(req);
    wait = !ready && (wait || req);
}

/** The request of stage 1 waits in the replay table (new entry or rollback). */
void
HpdCache::rtPark(unsigned deps, unsigned way)
{
    nop = true;
    if (st1Rt) {
        rtD[st1Ptr].head = true;
        rtD[st1Ptr].deps = deps;
        rtD[st1Ptr].way = way;
        if (pop == Pop::NEXT)
            popD = Pop::HEAD;
        return;
    }
    const int i = rtFree();
    RtEnt &e = rtD[i];
    e = RtEnt{};
    e.valid = e.head = e.tail = true;
    e.deps = deps;
    e.way = way;
    e.req = st1;
}

void
HpdCache::doStage1()
{
    const bool amo = st1.op == Op::AMO;
    const uint64_t line = lineOf(st1.addr), word = st1.addr >> 3;
    const unsigned set = setOf(line);

    if (abortSt1 && !st1Rt)
        return;
    if (!st1Rt && !amo) {                           // same line as a waiting request
        for (unsigned i = 0; i < rt.size(); i++) {
            if (!rt[i].valid || lineOf(rt[i].req.addr) != line || !rt[i].tail)
                continue;
            const int n = rtFree();
            RtEnt &e = rtD[n];
            e = RtEnt{};
            e.valid = e.tail = true;
            e.req = st1;
            rtD[i].tail = false;
            rtD[i].next = n;
            nop = true;
            return;
        }
    }

    const int way = findWay(line);
    bool mshrHit = false;
    unsigned mshrUsed = 0;
    for (const auto &m : mshr) {
        mshrUsed += m.valid;
        mshrHit |= m.valid && m.line == line;
    }

    if (amo) {
        bool rtEmpty = true;
        for (const auto &e : rt)
            rtEmpty &= !e.valid;
        if (!st1Rt && !(rtEmpty && wbufEmpty() && mshrUsed == 0 && !st2V)) {
            wbCmd.flushAll = true;
            rtPark(D_PEND_TRANS);
            return;
        }
        nop = true;
        ucD = Uc::REQ;
        ucReq = st1;
        ucHit = way >= 0;
        stats.amos++;
        rtCommit();
        return;
    }

    int dummy;
    const bool rtValid = rtReady(dummy);
    if (st1.op == Op::LOAD) {
        if (way >= 0) {
            nop = st1Rt && !rtValid;
            out = {true, Op::LOAD, st1.tid};
            stats.reads++;
            rtCommit();
            return;
        }
        nop = true;
        wbCmd.readFlush = true;
        wbCmd.word = word;
        const unsigned v = selVictim(set);
        bool wbHit = false;
        for (const auto &e : wb)
            wbHit |= e.st != Wb::FREE && (e.word >> 1) == line;
        if (mshrHit)
            rtPark(D_MSHR_HIT);
        else if (mshrUsed == mshr.size())
            rtPark(D_MSHR_FULL);
        else if (v == cfg.ways)
            rtPark(D_DIR_UNAVAIL);
        else if (wbHit)
            rtPark(D_WBUF_HIT);
        else if (missSend)
            rtPark(D_MSHR_READY);
        else {
            st2V = st2Load = true;                  // allocated in the next cycle
            st2 = st1;
            st2Way = v;
            stats.reads++;
            stats.readMisses++;
            rtCommit();
        }
        return;
    }

    // store, write-through without allocation
    nop = st1Rt && !rtValid;
    st1StoreNop = true;                             // data RAM: the load of stage 0 waits
    if (mshrHit) {
        rtPark(D_MSHR_HIT);
        return;
    }
    if (way >= 0 && dir[set * cfg.ways + way].fetch) {
        rtPark(D_DIR_FETCH, (unsigned)way);
        return;
    }
    bool ready = false;
    for (const auto &e : wb)
        ready |= e.st == Wb::FREE || (e.word == word && e.st != Wb::SENT);
    if (!ready) {
        rtPark(D_WBUF_NOT_READY);
        return;
    }
    wbCmd.write = true;
    wbCmd.word = word;
    wbCmd.data = st1.data;
    wbCmd.be = st1.be;
    out = {true, Op::STORE, st1.tid};
    stats.writes++;
    rtCommit();
}

void
HpdCache::tick()
{
    out = Rsp{};
    nop = st1StoreNop = missStart = false;
    st1VD = st1RtD = false;
    ucD = uc;
    refillStD = refillSt;
    popD = pop;
    popNextD = popNext;
    wbD = wb;
    rtD = rt;
    wbCmd = WbCmd{};
    blocked = refillSt != 0;
    refillReq = refillSt == 0 && refillRdy;

    // ---- replay table: dependencies that end in this cycle ----
    unsigned used = 0;
    for (const auto &m : mshr)
        used += m.valid;
    const bool quiet = !st1V && !st2V && used == 0 && refillSt == 0 && wbufEmpty();
    unsigned nRt = 0, nFence = 0;
    rdReq = wrReq = 0;
    for (unsigned i = 0; i < rt.size(); i++) {
        if (!rt[i].valid)
            continue;
        nRt++;
        nFence += (rt[i].deps & D_PEND_TRANS) != 0;
        rdReq |= (unsigned)(rt[i].head && (rt[i].deps & D_WBUF_HIT)) << i;
        wrReq |= (unsigned)(rt[i].head && (rt[i].deps & D_WBUF_NOT_READY)) << i;
    }
    // one waiting load or store at a time looks into the write buffer; the choice is kept
    // until that entry has been replayed
    rdGnt = rdArb.pick(rdReq);
    wrGnt = wrArb.pick(wrReq);
    wbSel = wbHeld ? wbHeld : rdGnt >= 0 ? 1 : wrGnt >= 0 ? 2 : 0;
    const int selRt = wbSel == 1 ? rdGnt : wbSel == 2 ? wrGnt : -1;
    if (nRt) {
        if (selRt >= 0) {
            const Req &q = rt[selRt].req;
            bool open = false, pend = false, sent = false, free = false;
            for (const auto &e : wb) {
                const bool m = q.op == Op::LOAD ? (e.word >> 1) == lineOf(q.addr)
                                                : e.word == q.addr >> 3;
                open |= e.st == Wb::OPEN && m;
                pend |= e.st == Wb::PEND && m;
                sent |= e.st == Wb::SENT && m;
                free |= e.st == Wb::FREE;
            }
            if (!open && !pend && !sent)
                rtD[selRt].deps &= ~D_WBUF_HIT;
            if (!pend && (open || free))
                rtD[selRt].deps &= ~D_WBUF_NOT_READY;
        }
        for (auto &e : rtD) {
            if (!missSend)
                e.deps &= ~D_MSHR_READY;
            if (quiet && nFence == nRt)
                e.deps &= ~D_PEND_TRANS;
        }
    }

    // ---- refill (hpdcache_miss_handler.sv): two beats, the word asked for first come ----
    if (refillSt != 0) {
        if (refill.chunk == refillSt - 1)
            out = {true, Op::LOAD, refill.tid};
        if (refillSt == 1) {
            refillStD = 2;
        } else {
            const unsigned set = setOf(refill.line);
            dir[set * cfg.ways + refill.way] = {refill.line, true, false};
            refillStD = 0;
            refillRdy = false;
            unsigned full = 0, unav = 0;
            for (unsigned i = 0; i < rt.size(); i++) {
                RtEnt &e = rtD[i];
                if (!rt[i].valid)
                    continue;
                const uint64_t l = lineOf(e.req.addr);
                if (l == refill.line)
                    e.deps &= ~D_MSHR_HIT;
                if (setOf(l) == set && e.way == refill.way)
                    e.deps &= ~D_DIR_FETCH;
                full |= (unsigned)((e.deps & D_MSHR_FULL) != 0) << i;
                unav |= (unsigned)(setOf(l) == set && (e.deps & D_DIR_UNAVAIL)) << i;
            }
            if (full)
                rtD[fullArb.pick(full)].deps &= ~D_MSHR_FULL;
            if (unav)
                rtD[unavArb.pick(unav)].deps &= ~D_DIR_UNAVAIL;
            fullArb.clock(full, true);
            unavArb.clock(unav, true);
        }
    } else {
        const bool st1Was = st1V, st2Was = st2V;
        if (st2V) {                                 // MSHR allocation, victim marked
            st2V = false;
            if (st2Load) {
                const uint64_t line = lineOf(st2.addr);
                unsigned i = 0;
                while (mshr[i].valid)
                    i++;
                mshr[i] = {true, line, st2Way, st2.tid, (unsigned)(st2.addr >> 3) & 1};
                dir[setOf(line) * cfg.ways + st2Way].fetch = true;
                missStart = true;
                missLine = line;
            }
            if (st1V)
                doStage1();
            nop = true;
        } else if (st1V) {
            doStage1();
        }
        if (refillReq && !st1Was && !st2Was) {
            for (auto &m : mshr)
                if (m.valid && m.line == refillLine) {
                    refill = m;
                    m.valid = false;
                }
            refillStD = 1;
        }
    }

    // ---- AMO handler (hpdcache_uncached.sv) ----
    switch (uc) {
      case Uc::WAIT:
        if (ucR && ucB)
            ucD = ucHit ? Uc::WRDATA : Uc::RSP;
        break;
      case Uc::WRDATA:
        ucD = Uc::RSP;
        break;
      case Uc::RSP:
        if (!out.valid) {
            out = {true, Op::AMO, ucReq.tid};
            ucD = Uc::IDLE;
        }
        break;
      default:
        break;
    }

    // ---- write buffer (hpdcache_wbuf.sv) ----
    int hitOpen = -1, hitPend = -1, free = -1;
    for (unsigned i = 0; i < wb.size(); i++) {
        if (wb[i].word == wbCmd.word && wb[i].st == Wb::OPEN)
            hitOpen = (int)i;
        if (wb[i].word == wbCmd.word && wb[i].st == Wb::PEND)
            hitPend = (int)i;
        if (wb[i].st == Wb::FREE && free < 0)
            free = (int)i;
    }
    const int wr = !wbCmd.write ? -1 : hitOpen >= 0 ? hitOpen : hitPend >= 0 ? hitPend : free;
    for (unsigned i = 0; i < wb.size(); i++) {
        WbEnt &d = wbD[i];
        switch (wb[i].st) {
          case Wb::FREE:
            if ((int)i == wr) {
                d = WbEnt{};
                d.st = wbCmd.flushAll ? Wb::PEND : Wb::OPEN;
                d.word = wbCmd.word;
            }
            break;
          case Wb::OPEN: {
            const bool wHit = (int)i == wr;
            const bool rHit = wbCmd.readFlush && (int)i == hitOpen;
            bool timeout = wb[i].cnt == cfg.wbufThreshold - 1;
            if (wHit) {
                timeout = false;
                d.cnt = 0;
            } else if (!timeout) {
                d.cnt++;
            }
            if (rHit || timeout || wbCmd.flushAll)
                d.st = Wb::PEND;
            break;
          }
          case Wb::SENT:
            if (bResp && bRespId == (int)i)
                d.st = Wb::FREE;
            break;
          default:
            break;
        }
        if ((int)i == wr) {
            for (unsigned b = 0; b < 8; b++)
                if (wbCmd.be & (1u << b)) {
                    const uint64_t m = 0xFFULL << (8 * b);
                    d.data = (d.data & ~m) | (wbCmd.data & m);
                }
            d.be |= wbCmd.be;
            d.merged++;
        }
    }
}

int
HpdCache::accept(const Req *load, const Req *store)
{
    // hpdcache_fxarb.sv: loads first, but a request that had to wait keeps its grant
    const int sel = held ? held : load ? 1 : store ? 2 : 0;
    held = sel;
    if (blocked || refillReq || nop)
        return 0;
    int ptr = 0;
    if (rtReady(ptr)) {
        if (st1StoreNop && rt[ptr].req.op == Op::LOAD)
            return 0;
        st1VD = st1RtD = true;
        st1PtrD = ptr;
        st1D = rt[ptr].req;
        rtD[ptr].head = false;
        popped = ptr;
        if (!rt[ptr].tail) {
            popD = Pop::NEXT;
            popNextD = rt[ptr].next;
        } else {
            popD = Pop::HEAD;
        }
        return 0;
    }
    if (rtFull() || uc != Uc::IDLE || !sel)
        return 0;
    for (const auto &e : rt)
        if (e.valid && (e.deps & D_PEND_TRANS))
            return 0;
    if (st1StoreNop && sel == 1)
        return 0;
    held = 0;
    st1VD = true;
    if (sel == 1 ? !load : !store) {                // withdrawn by a flush: killed in stage 1
        abortNext = true;
        return 0;
    }
    st1D = sel == 1 ? *load : *store;
    return sel;
}

uint64_t
HpdCache::writeAddr() const
{
    return sendFifo.empty() ? ucReq.addr : wb[sendFifo.front()].word * 8;
}

void
HpdCache::endCycle()
{
    if (pop == Pop::NEXT && popD == Pop::NEXT && popNextD == popNext && !st1RtD)
        popD = Pop::NEXT_WAIT;
    st1V = st1VD;
    st1Rt = st1RtD;
    st1Ptr = st1PtrD;
    st1 = st1D;
    const bool wbDone = popped >= 0 && (popped == rdGnt || popped == wrGnt);
    popArb.clock(rtReadyMask(), popped >= 0 && pop == Pop::HEAD);
    rdArb.clock(rdReq, wbSel == 1 && wbDone);
    wrArb.clock(wrReq, wbSel == 2 && wbDone);
    wbHeld = wbDone ? 0 : wbSel;
    popped = -1;
    // write-buffer send: round robin over the pending entries
    const bool amoTaken = writeTakenF && sendFifo.empty();
    if (writeTakenF && !sendFifo.empty())
        sendFifo.pop_front();
    if (!wb.empty()) {
        unsigned req = 0;
        for (unsigned i = 0; i < wb.size(); i++)
            req |= (unsigned)(wb[i].st == Wb::PEND) << i;
        const int i = sendArb.pick(req);
        if (i >= 0) {
            wbD[i].st = Wb::SENT;
            sendFifo.push_back((unsigned)i);
        }
        sendArb.clock(req, true);
    }
    wb = wbD;
    rt = rtD;
    pop = popD;
    popNext = popNextD;
    uc = ucD;
    if (amoTaken) {
        uc = Uc::WAIT;
        ucR = ucB = false;
    }
    refillSt = refillStD;
    if (missTaken) {
        missSend = false;
        readLine = missLine;
    }
    if (missStart)
        missSend = true;
    if (refillIn) {
        refillRdy = true;
        refillLine = readLine;
    }
    refillIn = missTaken = writeTakenF = bResp = false;
    abortSt1 = abortNext;
    abortNext = false;
}

// ---------------------------------------------------------------------------
// CVA6 core
// ---------------------------------------------------------------------------
Cva6Core::Cva6Core(unsigned id_, const Config &c, ClusterHost &h)
    : id(id_), cfg(c), host(h), ic({256, 4, 1, 1, 0}), dc({256, 8, 8, 4, 8})
{
    npc = cfg.bootPc;
    nInst = cfg.bootInstret;
}

Cva6Core::SbEnt *
Cva6Core::find(uint64_t seq)
{
    for (auto &e : sb)
        if (e.seq == seq)
            return &e;
    return nullptr;
}

/** Newest scoreboard entry that writes r has its result (forwarding of the
 *  results written back in this cycle included). */
bool
Cva6Core::srcReady(unsigned r) const
{
    if (r == 0)
        return true;
    for (auto it = sb.rbegin(); it != sb.rend(); ++it)
        if (it->d.rd == r)
            return it->wb != TICK_NEVER && it->wb <= now;
    return true;
}

HpdCache::Req
Cva6Core::toReq(const StoreEnt &s, HpdCache::Op op)
{
    HpdCache::Req r;
    const unsigned o = s.addr & 7;
    r.op = op;
    r.addr = s.addr;
    r.data = s.data << (8 * o);
    r.be = (uint8_t)(((1u << s.size) - 1) << o);
    return r;
}

uint64_t
Cva6Core::overlay(uint64_t addr, unsigned size, uint64_t v) const
{
    for (const auto &s : pend) {
        if (s.addr + s.size <= addr || addr + size <= s.addr)
            continue;
        for (unsigned b = 0; b < s.size; b++) {
            const uint64_t a = s.addr + b;
            if (a < addr || a >= addr + size)
                continue;
            const unsigned sh = 8 * (unsigned)(a - addr);
            v = (v & ~(0xFFULL << sh)) | (((s.data >> (8 * b)) & 0xFF) << sh);
        }
    }
    return v;
}

void
Cva6Core::storeWritten(uint64_t word, unsigned n)
{
    for (auto it = pend.begin(); it != pend.end() && n;) {
        if ((it->addr & ~7ULL) == word) {
            it = pend.erase(it);
            n--;
        } else {
            ++it;
        }
    }
}

void
Cva6Core::executed(const ExecInfo &e)
{
    SbEnt *s = find(execSeq);
    s->e = e;
    s->hasInfo = true;
    if (s->d.fu == Fu::STORE)
        pend.push_back({e.addr, e.data, e.size});
}

void
Cva6Core::tick(uint64_t c)
{
    now = c;
    ic.tick();
    dc.tick();
    if (c < cfg.firstFetch)
        return;
    const HpdCache::Rsp dr = dc.rsp();

    // ---- state of the last edge used by several stages ----
    const unsigned iqSz[2] = {(unsigned)iq[0].size(), (unsigned)iq[1].size()};
    const unsigned addrSz = addrCnt;
    const bool sbFull = sb.size() >= 8;
    const bool commitReady = commitQ.size() < 4;
    const bool noStore = commitQ.empty() && dc.wbufEmpty();
    const unsigned specSz = (unsigned)specQ.size();
    const bool amoFullQ = amoFull;
    const unsigned lsuCntQ = lsuCnt;

    // ---- commit stage (commit_stage.sv) ----
    bool commitStore = false, flush = false;
    uint64_t target = 0;
    unsigned nc = 0;
    if (!sb.empty() && !halted && sb[0].wb < c) {
        const SbEnt &h = sb[0];
        switch (h.d.fu) {
          case Fu::STORE:
            commitStore = commitReady;
            nc = commitStore;
            break;
          case Fu::AMO:
            nc = dr.valid && dr.op == HpdCache::Op::AMO;
            flush = nc;
            break;
          case Fu::FENCE:
            nc = noStore;
            flush = nc;
            break;
          case Fu::WFI:
            nc = 1;
            halted = true;
            break;
          default:
            nc = 1;
        }
        target = h.f.pc + 4;
        if (nc && sb.size() > 1 && sb[1].wb < c && h.d.fu != Fu::AMO && h.d.fu != Fu::FENCE &&
            h.d.fu != Fu::CSR && h.d.fu != Fu::WFI) {
            const Fu f = sb[1].d.fu;
            if (f == Fu::ALU || f == Fu::LOAD || f == Fu::BRANCH || f == Fu::JAL ||
                f == Fu::JALR || f == Fu::MUL || f == Fu::DIV)
                nc = 2;
        }
        for (unsigned k = 0; k < nc; k++)
            tr("C", sb[k].f.pc);
    }

    // ---- branch resolution: instruction issued in the previous cycle ----
    bool mispredict = false;
    bool brUpd = false;
    SbEnt br;
    if (!sb.empty() && lastIssue + 1 == c) {
        SbEnt &e = sb.back();
        if (e.d.fu == Fu::BRANCH || e.d.fu == Fu::JALR || e.d.fu == Fu::JAL) {
            br = e;
            brUpd = true;
            if (e.d.fu == Fu::BRANCH)
                mispredict = (e.e.nextPc != e.f.pc + 4) != (e.f.cf == Cf::BRANCH);
            else if (e.d.fu == Fu::JALR)
                mispredict = !e.f.cfValid || e.e.nextPc != e.f.pred;
            if (mispredict && !flush)
                target = e.e.nextPc;
            nBranch++;
            nMiss += mispredict;
            tr("BR", e.f.pc, mispredict);
        }
    }
    const bool anyFlush = flush || mispredict;
    // csr_buffer.sv: one entry, free again when its instruction reaches the commit stage
    const SbEnt *csr = csrSeq ? find(csrSeq) : nullptr;
    if (!csr || (csr == &sb[0] && csr->wb < c))
        csrSeq = 0;

    // ---- load / store unit (load_store_unit.sv, load_unit.sv, store_unit.sv) ----
    HpdCache::Req ldReq, stReq;
    bool ldV = false, stV = false, isAmoReq = false, ldFull = true;
    for (const auto &b : ldbuf)
        ldFull &= b.valid;
    SbEnt *ls = lsuQ.empty() ? nullptr : find(lsuQ.front());
    if (ls && ls->d.fu == Fu::LOAD) {
        const uint64_t o = (ls->e.addr >> 3) & 0x1FF;
        bool match = stStageV && !stStageAmo && ((stStage.addr >> 3) & 0x1FF) == o;
        for (const auto &s : specQ)
            match |= ((s.addr >> 3) & 0x1FF) == o;
        for (const auto &s : commitQ)
            match |= ((s.addr >> 3) & 0x1FF) == o;
        ldV = !match;
        ldReq.op = HpdCache::Op::LOAD;
        ldReq.addr = ls->e.addr;
        for (unsigned i = 0; i < ldbuf.size(); i++)
            if (!ldbuf[i].valid) {
                ldReq.tid = i;
                break;
            }
    }
    if (!sb.empty() && sb[0].wb < c && sb[0].d.fu == Fu::AMO && noStore && amoFullQ &&
        !amoPending) {
        stV = isAmoReq = true;
        stReq = toReq(amoEnt, HpdCache::Op::AMO);
    } else if (!stPending) {
        if (!commitQ.empty()) {
            stV = true;
            stReq = toReq(commitQ.front(), HpdCache::Op::STORE);
        } else if (commitStore && !specQ.empty()) {
            stV = true;
            stReq = toReq(specQ.front(), HpdCache::Op::STORE);
        }
    }
    const int took = dc.accept(ldV ? &ldReq : nullptr, stV ? &stReq : nullptr);

    // responses of the data cache
    if (dr.valid && dr.op == HpdCache::Op::LOAD) {
        LdBuf &b = ldbuf[dr.tid];
        if (!b.flushed)
            if (SbEnt *e = find(b.seq))
                e->wb = c + 1;                      // NrLoadPipeRegs = 1
        b.valid = false;
        tr("LD");
    }
    const bool stRsp = dr.valid && dr.op == HpdCache::Op::STORE;
    if (dr.valid && dr.op == HpdCache::Op::AMO)
        amoPending = false;

    // store buffer
    if (commitStore) {
        commitQ.push_back(specQ.front());
        specQ.pop_front();
    }
    if (stRsp) {
        commitQ.pop_front();
        stPending = false;
    }
    if (took == 2 && isAmoReq) {
        amoPending = true;
        amoFull = false;
        tr("AG", stReq.addr);
    } else if (took == 2) {
        stPending = true;
        tr("SG", stReq.addr);
    }
    bool stStageN = false, stStageAmoN = false;
    StoreEnt stN;
    uint64_t stSeqN = 0;
    if (stStageV) {
        if (SbEnt *e = find(stStageSeq))
            e->wb = c;
        if (stStageAmo) {
            amoFull = true;
            amoEnt = stStage;
        } else {
            specQ.push_back(stStage);
            tr("S", stStage.addr);
        }
    }
    // head of the bypass
    if (ls) {
        bool popLs = false;
        if (ls->d.fu == Fu::LOAD) {
            if (took == 1) {
                if (ldFull) {
                    dc.abortLast();                 // sent, but no tag phase follows
                } else {
                    ldbuf[ldReq.tid] = {true, false, ls->seq};
                    popLs = true;
                    tr("L", ldReq.addr);
                }
            }
        } else {
            const bool amo = ls->d.fu == Fu::AMO;
            const bool ready = amo ? !amoFullQ
                                   : (specSz + (stStageV && !stStageAmo) - commitStore < 4 ||
                                      commitStore);
            if (ready) {
                stStageN = true;
                stStageAmoN = amo;
                stN = {ls->e.addr, ls->e.data, ls->e.size};
                stSeqN = ls->seq;
                popLs = true;
            }
        }
        if (popLs)
            lsuQ.pop_front();
    }
    lsuCnt = (unsigned)lsuQ.size();
    stStageV = stStageN;
    stStageAmo = stStageAmoN;
    stStage = stN;
    stStageSeq = stSeqN;

    // ---- issue (issue_read_operands.sv, scoreboard.sv) ----
    bool issued = false;
    if (idV && !sbFull && !halted) {
        const Decoded d = decodeRv64(idQ.inst);
        const bool lsu = d.fu == Fu::LOAD || d.fu == Fu::STORE || d.fu == Fu::AMO;
        const bool mdu = d.fu == Fu::MUL || d.fu == Fu::DIV;
        bool busy;
        if (lsu)
            busy = lsuCntQ != 0;
        else
            busy = csrSeq || c < divBusyUntil || (!mdu && lastFu == Fu::MUL && lastIssue + 1 == c);
        if (!busy && srcReady(d.rs1) && srcReady(d.rs2) && !anyFlush) {
            issued = true;
            SbEnt e;
            e.f = idQ;
            e.d = d;
            e.seq = ++seqNo;
            uint64_t a = 0, b = 0;
            if (d.fu == Fu::DIV) {
                a = ghost ? gx[d.rs1] : host.readReg(id, d.rs1);
                b = ghost ? gx[d.rs2] : host.readReg(id, d.rs2);
            }
            switch (d.fu) {
              case Fu::LOAD: case Fu::STORE: case Fu::AMO:
                lsuQ.push_back(e.seq);
                break;
              case Fu::MUL:
                e.wb = c + 2;
                break;
              case Fu::DIV:
                e.wb = c + 1 + divCycles(idQ.inst, a, b);
                divBusyUntil = e.wb + 1;
                break;
              default:
                e.wb = c + 1;
                if (d.fu == Fu::CSR || d.fu == Fu::FENCE || d.fu == Fu::WFI)
                    csrSeq = e.seq;
            }
            tr("I", idQ.pc);
            sb.push_back(e);
            execSeq = e.seq;
            if (ghost) {
                SbEnt &g = sb.back();
                g.e = evalRv64(idQ.inst, idQ.pc, gx);
                g.hasInfo = true;
                if (d.fu == Fu::LOAD) {
                    uint64_t v = overlay(g.e.addr, g.e.size, host.readMem(g.e.addr, g.e.size));
                    if (!((idQ.inst >> 14) & 1))
                        v = (uint64_t)sx(v, 8 * g.e.size);
                    g.e.rdVal = v;
                }
                if (d.rd)
                    gx[d.rd] = g.e.rdVal;
            } else if (d.fu != Fu::WFI) {
                if (d.fu == Fu::AMO || d.fu == Fu::FENCE) {
                    ghost = true;
                    for (unsigned r = 1; r < 32; r++)
                        gx[r] = host.readReg(id, r);
                    if (d.fu == Fu::AMO && d.rd)
                        gx[d.rd] = gx[d.rs2];
                }
                host.execute(id);
            }
            lastIssue = c;
            lastFu = d.fu;
        }
    }

    // leave the scoreboard after the issue stage has read it
    for (unsigned k = 0; k < nc; k++)
        sb.pop_front();
    nInst += nc;

    if (flush) {
        sb.clear();
        lsuQ.clear();
        lsuCnt = 0;
        stStageV = false;
        specQ.clear();
        amoFull = false;
        for (auto &b : ldbuf)
            b.flushed = true;
        ghost = false;
        divBusyUntil = 0;
    }

    // ---- decode register (id_stage.sv) ----
    if (issued)
        idV = false;
    if (!idV && !iq[iqOut].empty()) {
        tr("D", iq[iqOut].front().pc);
        idQ = iq[iqOut].front();
        idV = true;
        if (iq[iqOut].front().cfValid)
            addrCnt--;
        iq[iqOut].pop_front();
        iqOut ^= 1;
    }
    if (anyFlush)
        idV = false;

    // ---- frontend (frontend.sv, instr_queue.sv) ----
    bool bp = false, replay = false;
    uint64_t pred = 0;
    if (fqValid) {
        Fetched f;
        f.pc = fqAddr;
        f.inst = host.fetchWord(fqAddr);
        const uint32_t in = f.inst, op = in & 0x7f;
        const unsigned rd = (in >> 7) & 31, r1 = (in >> 15) & 31;
        const bool lnk = rd == 1 || rd == 5;
        bool isRet = false;
        if (op == 0x63) {
            const Bht &b = bht[(fqAddr >> 2) & 63];
            const bool t = b.valid ? (b.cnt[b.hist] & 2) != 0 : immB(in) < 0;
            if (t) {
                f.cf = Cf::BRANCH;
                f.cfValid = true;
                f.pred = f.pc + immB(in);
            }
        } else if (op == 0x6f) {
            f.cf = Cf::JUMP;
            f.cfValid = true;
            f.pred = f.pc + immJ(in);
        } else if (op == 0x67) {
            isRet = r1 == 1 || r1 == 5;
            if (isRet) {
                f.cf = Cf::RETURN;
                f.cfValid = ras[0].valid;
                f.pred = ras[0].target;
            } else {
                f.cf = Cf::JUMPR;
                f.cfValid = btbQ.valid;
                f.pred = btbQ.target;
            }
        }
        const bool ovf = iqSz[iqIn] >= 4 || (f.cfValid && addrSz >= 2);
        if (!ovf) {
            const bool push = (op == 0x6f || op == 0x67) && lnk;
            const bool popR = isRet && ras[0].valid;
            if (push && popR) {
                ras[0] = {true, f.pc + 4};
            } else if (push) {
                ras[1] = ras[0];
                ras[0] = {true, f.pc + 4};
            } else if (popR) {
                ras[0] = ras[1];
                ras[1] = Btb{};
            }
            if (!anyFlush) {
                iq[iqIn].push_back(f);
                iqIn ^= 1;
                addrCnt += f.cfValid;
            }
        }
        replay = ovf;
        bp = f.cfValid;
        pred = f.pred;
    }
    const bool rv = ic.rsp().valid;
    const bool kill1 = anyFlush || replay, kill2 = kill1 || bp;
    uint64_t fa = npc, nd = npc;
    if (bp)
        fa = nd = pred;
    const bool qReady = iqSz[0] < 4 && iqSz[1] < 4 && addrSz < 2;
    bool w = false;
    if (!reqPend && qReady && !halted && !(fbValid && !rv)) {
        w = !kill1;
        nd = (fa & ~3ULL) + 4;
    }
    if (replay)
        nd = fa = fqAddr;
    if (anyFlush)
        nd = fa = target;
    fqValid = false;
    if (rv && !fbFlushed && !kill2) {
        fqValid = true;
        fqAddr = fbAddr;
    }
    if (rv)
        tr("FD", fbAddr, bp);
    if (rv && !w)
        fbValid = false;
    if (kill2)
        fbFlushed = true;
    if (w) {
        fbFlushed = false;
        fbValid = true;
        fbAddr = reqAddr = fa;
        reqPend = true;
        tr("F", fa);
    }
    if (reqPend) {
        HpdCache::Req r;
        r.addr = reqAddr;
        if (ic.accept(&r, nullptr) == 1)
            reqPend = false;
    } else {
        ic.accept(nullptr, nullptr);
    }
    npc = nd;
    btbQ = btb[(vaddrQ >> 2) & 15];
    vaddrQ = fa;

    // predictor update, visible in the next cycle
    if (brUpd && br.d.fu == Fu::BRANCH) {
        Bht &b = bht[(br.f.pc >> 2) & 63];
        const bool t = br.e.nextPc != br.f.pc + 4;
        uint8_t &k = b.cnt[b.hist];
        if (t && k < 3) k++;
        if (!t && k > 0) k--;
        b.valid = true;
        b.hist = (uint8_t)(((b.hist << 1) | t) & 7);
    } else if (brUpd && mispredict && br.d.fu == Fu::JALR && br.f.cf != Cf::RETURN) {
        btb[(br.f.pc >> 2) & 15] = {true, br.e.nextPc};
    }
    if (anyFlush) {
        iq[0].clear();
        iq[1].clear();
        iqIn = iqOut = addrCnt = 0;
    }
}

void
Cva6Core::endCycle()
{
    ic.endCycle();
    dc.endCycle();
}

// ---------------------------------------------------------------------------
// Crossbar, L2 frontend (axi_l2_frontend.sv) and shared L2
// ---------------------------------------------------------------------------
/** rr_arb_tree.sv with four inputs, FairArb and LockIn. */
int
Cva6Cluster::RrTree::pick(unsigned req, const bool *ready)
{
    if (lock)
        req = held;
    held = req;
    if (!req)
        return -1;
    const bool lo = req & 3, hi2 = req & 12;
    const unsigned b = (!lo || (hi2 && (rr & 2))) ? 2 : 0;
    const bool odd = !(req & (1u << b)) || ((req & (2u << b)) && (rr & 1));
    const unsigned i = b + odd;
    lock = !ready[i];
    if (lock)
        return -1;
    const unsigned up = req & ~((2u << rr) - 1);
    rr = (unsigned)__builtin_ctz(up ? up : req);
    return (int)i;
}

Cva6Cluster::Cva6Cluster(SharedL2Model &l2, ClusterHost &h) : host(h), l2m(&l2)
{
    l2m->setRespFn([this](unsigned c, uint64_t resp, uint64_t) {
        p[c].respAt[p[c].lastWr] = resp + 1;        // one request per core with the MSHR L2
        p[c].busyUntil = resp;
    });
    for (unsigned c = 0; c < N; c++) {
        Cva6Core::Config cc;
        cc.firstFetch = 313 + 2 * c;                // the boot ROM port serves them in turn
        core[c].reset(new Cva6Core(c, cc, h));
    }
}

void
Cva6Cluster::tick(uint64_t c)
{
    bool toIdle[N], arBusyQ[N], awBusyQ[N], rdIdleQ[N], wrIdleQ[N];
    while (l2m->nextFillCycle() <= c)
        l2m->fillCycle(l2m->nextFillCycle());
    for (unsigned k = 0; k < N; k++) {
        if (p[k].rd == Rd::WAIT && p[k].respAt[0] <= c)
            p[k].rd = Rd::DATA;
        if (p[k].wr == Wr::AWAIT && p[k].respAt[1] <= c)
            p[k].wr = Wr::REQ;
        if (p[k].wr == Wr::WAIT && p[k].respAt[1] <= c) {
            p[k].wr = Wr::RESP;
            p[k].bPend = true;
            p[k].amoRPend = p[k].wrAmo;
        }
        toIdle[k] = p[k].wr == Wr::RESP && !p[k].bPend && !p[k].amoRPend;
        arBusyQ[k] = p[k].reads != 0;
        awBusyQ[k] = p[k].awBusy;
        rdIdleQ[k] = p[k].rd == Rd::IDLE;
        wrIdleQ[k] = p[k].wr == Wr::IDLE;
    }

    // ---- L2 request of this cycle ----
    int sel = -1;
    bool selWr = false, selGrant = false;
    const bool hold = jitterSeed && !(jitterQ & jitterMask);
    jitterQ ^= c ? 0 : jitterSeed * 0x85EBCA6Bu;
    jitterQ ^= jitterQ << 13;
    jitterQ ^= jitterQ >> 17;
    jitterQ ^= jitterQ << 5;
    for (unsigned k = 0; k < N && sel < 0 && !hold; k++) {
        const unsigned i = (rr + k) % N;
        const bool wantR = p[i].rd == Rd::REQ;
        const bool wantW = p[i].wr == Wr::AREQ || p[i].wr == Wr::REQ;
        if ((wantR || wantW) && !(p[i].busyUntil && c <= p[i].busyUntil)) {
            sel = (int)i;
            selWr = wantW && !(wantR && p[i].lastWr);
        }
    }

    // ---- R channel: 4 reads, 4 AMO results; B channel ----
    int r = rLock;
    for (unsigned k = 0; k < 2 * N && r < 0; k++) {
        const unsigned i = (rRr + k) % (2 * N);
        if (i < N ? p[i].rd == Rd::DATA : p[i - N].amoRPend)
            r = (int)i;
    }
    if (r >= 0) {
        Port &q = p[r % N];
        const bool last = r >= (int)N || rBeat == 1;
        if (r >= (int)N) {
            core[r - N]->l1d().amoReadResp();
            q.amoRPend = false;
        } else if (q.rdInst) {
            core[r]->l1i().readBeat(last);
        } else {
            core[r]->l1d().readBeat(last);
        }
        rBeat = last ? 0 : rBeat + 1;
        rLock = last ? -1 : r;
        if (last) {
            rRr = (unsigned)(r + 1) % (2 * N);
            if (r < (int)N)
                q.rd = Rd::IDLE;
            q.reads--;
        }
    }
    for (unsigned k = 0; k < N; k++) {
        const unsigned i = (bRr + k) % N;
        if (p[i].bPend) {
            core[i]->l1d().writeResp(p[i].wrId);
            p[i].bPend = false;
            p[i].awBusy = false;
            bRr = (i + 1) % N;
            break;
        }
    }

    for (unsigned k = 0; k < N; k++)
        core[k]->tick(c);

    // ---- L2 grant ----
    if (sel >= 0) {
        Port &q = p[sel];
        const bool isW = selWr && q.wr == Wr::REQ;
        const uint64_t addr = selWr ? q.wrAddr : q.rdAddr;
        selGrant = !l2m->portCycle(c);
        if (reqTrace)
            reqTrace(c, (unsigned)sel, isW, addr, selGrant);
        if (selGrant) {
            bool wait = false;
            const bool m1 = l2m->config().model == 1;
            // set before access(): a merged read may be answered inside it
            q.lastWr = selWr;
            q.respAt[selWr] = TICK_NEVER;
            q.busyUntil = TICK_NEVER;
            const unsigned lat = l2m->access((unsigned)sel, addr, isW, c, &wait);
            if (!wait) {
                q.respAt[selWr] = isW ? c + 2 : c + 1 + lat;
                // core_busy of the L2: until the answer, not used by the top of step 1
                q.busyUntil = !l2m->wayShutdownOn() ? 0 : (isW || !m1) ? c + 1 : c + lat;
            }
            rr = (unsigned)(sel + 1) % N;
            if (!selWr) {
                q.rd = Rd::WAIT;
            } else if (q.wr == Wr::AREQ) {
                q.wr = Wr::AWAIT;
            } else {
                q.wr = Wr::WAIT;
                if (q.wrAmo) {
                    host.doAmo((unsigned)sel);
                } else {
                    core[sel]->storeWritten(q.wrAddr, q.wrCnt);
                    host.writeMem((unsigned)sel, q.wrAddr, q.wrData, q.wrBe);
                }
            }
        }
    }

    // ---- W beat of the burst accepted before, then AR and AW ----
    if (wAct) {
        p[wCore].wr = p[wCore].wrAmo ? Wr::AREQ : Wr::REQ;
        wAct = false;
    }
    unsigned arReq = 0, awReq = 0;
    for (unsigned k = 0; k < N; k++) {
        // the instruction cache wins; a read that waits keeps its place
        if (p[k].arSel < 0)
            p[k].arSel = core[k]->l1i().readValid() ? 0 : core[k]->l1d().readValid() ? 1 : -1;
        // axi_demux.sv: AR and AW wait while a read burst is expected, but once offered to
        // the arbiter they stay valid
        if (p[k].arSel >= 0 && (!arBusyQ[k] || p[k].arHeld)) {
            arReq |= 1u << k;
            p[k].arHeld = true;
        }
        HpdCache &d = core[k]->l1d();
        if (d.writeValid() && ((!awBusyQ[k] && !arBusyQ[k]) || p[k].awHeld)) {
            awReq |= 1u << k;
            p[k].awHeld = true;
        }
    }
    const int ar = arArb.pick(arReq, rdIdleQ);
    if (ar >= 0) {
        Port &q = p[ar];
        q.rdInst = q.arSel == 0;
        q.arSel = -1;
        q.arHeld = false;
        HpdCache &s = q.rdInst ? core[ar]->l1i() : core[ar]->l1d();
        q.rdAddr = s.readAddr();
        s.readTaken();
        core[ar]->tr("AR", q.rdAddr);
        q.rd = Rd::REQ;
        q.reads++;
    }
    const int aw = awArb.pick(awReq, wrIdleQ);
    if (aw >= 0) {
        Port &q = p[aw];
        HpdCache &d = core[aw]->l1d();
        q.wrAmo = d.writeIsAmo();
        q.wrAddr = d.writeAddr();
        q.wrId = d.writeId();
        q.wrData = q.wrAmo ? 0 : d.writeData();
        q.wrBe = q.wrAmo ? 0 : d.writeBe();
        q.wrCnt = q.wrAmo ? 0 : d.writeCount();
        d.writeTaken();
        core[aw]->tr("AW", q.wrAddr);
        q.wr = Wr::FILL;
        q.awBusy = true;
        q.awHeld = false;
        q.reads += q.wrAmo;                         // the result comes on the R channel
        wAct = true;
        wCore = (unsigned)aw;
    }
    for (unsigned k = 0; k < N; k++) {
        if (toIdle[k])
            p[k].wr = Wr::IDLE;
        core[k]->endCycle();
    }
}

} // namespace cva6_rtl
