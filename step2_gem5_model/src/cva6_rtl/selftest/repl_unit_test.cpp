// Unit tests of cva6_rtl::VictimSelector against simple reference models.
#include <algorithm>
#include <cassert>
#include <cstdio>
#include <list>
#include <random>
#include <vector>
#include "cva6_rtl_model.hh"
using namespace cva6_rtl;

struct Cache {                // one set, tags only, uses VictimSelector
    unsigned W; uint32_t en; std::vector<int> tag; VictimSelector vs;
    Cache(ReplacementPolicy p, unsigned w, uint32_t e) : W(w), en(e), tag(w, -1), vs({p, 7}, 1, w) {}
    int access(int t, unsigned &victim_out) {           // returns 1 on hit
        for (unsigned w = 0; w < W; w++) if ((en >> w & 1) && tag[w] == t) { vs.touched(0, w, en); return 1; }
        uint32_t fr = 0; for (unsigned w = 0; w < W; w++) if (tag[w] < 0) fr |= 1u << w;
        unsigned v = vs.victim(0, en, fr); victim_out = v;
        assert(en >> v & 1);                             // never a gated way
        if (fr & en) { unsigned first = 0; while (!((fr & en) >> first & 1)) first++; assert(v == first); }
        tag[v] = t; vs.filled(0, v, en); return 0;
    }
};

int main() {
    std::mt19937 g(1);
    int fails = 0;
    // 1) LRU vs std::list reference, full mask
    for (unsigned W : {4u, 8u, 16u}) {
        Cache c(ReplacementPolicy::LRU, W, (W == 32 ? ~0u : (1u << W) - 1));
        std::list<int> ref; long hits = 0, rhits = 0;
        for (int i = 0; i < 200000; i++) {
            int t = g() % (W + 3); unsigned v;
            hits += c.access(t, v);
            auto it = std::find(ref.begin(), ref.end(), t);
            if (it != ref.end()) { rhits++; ref.erase(it); } else if (ref.size() == W) ref.pop_back();
            ref.push_front(t);
        }
        if (hits != rhits) { printf("LRU W=%u mismatch %ld vs %ld\n", W, hits, rhits); fails++; }
    }
    // 2) Tree-PLRU vs recursive reference (gem5-style), full mask
    for (unsigned W : {4u, 8u, 16u}) {
        Cache c(ReplacementPolicy::TREE_PLRU, W, (1u << W) - 1);
        std::vector<int> rtag(W, -1); std::vector<bool> node(W, false); // node[i]: true -> victim right
        auto touch = [&](unsigned w) { unsigned n = 1, lo = 0, hi = W; while (n < W) { unsigned m = (lo + hi) / 2;
            if (w < m) { node[n] = true; n = 2*n; hi = m; } else { node[n] = false; n = 2*n+1; lo = m; } } };
        auto vict = [&]() { unsigned n = 1, lo = 0, hi = W; while (n < W) { unsigned m = (lo + hi) / 2;
            if (node[n]) { n = 2*n+1; lo = m; } else { n = 2*n; hi = m; } } return lo; };
        for (int i = 0; i < 200000; i++) {
            int t = g() % (W + 4); unsigned v = 99; int h = c.access(t, v);
            int rw = -1; for (unsigned w = 0; w < W; w++) if (rtag[w] == t) rw = w;
            if ((rw >= 0) != (h == 1)) { printf("PLRU W=%u hit mismatch at %d\n", W, i); fails++; break; }
            if (rw >= 0) touch(rw);
            else { int fw = -1; for (unsigned w = 0; w < W; w++) if (rtag[w] < 0) { fw = w; break; }
                   unsigned rv = fw >= 0 ? fw : vict(); if (rv != v) { printf("PLRU W=%u victim %u vs %u\n", W, v, rv); fails++; break; }
                   rtag[rv] = t; touch(rv); }
        }
    }
    // 3) SRRIP reference
    {
        unsigned W = 16; Cache c(ReplacementPolicy::SRRIP, W, 0xFFFF);
        std::vector<int> rtag(W, -1), rr(W, 3);
        for (int i = 0; i < 200000; i++) {
            int t = (g() % 4 == 0) ? 1000 + i : g() % 20; unsigned v = 99; int h = c.access(t, v);
            int rw = -1; for (unsigned w = 0; w < W; w++) if (rtag[w] == t) rw = w;
            if ((rw >= 0) != (h == 1)) { printf("SRRIP hit mismatch at %d\n", i); fails++; break; }
            if (rw >= 0) { rr[rw] = 0; continue; }
            int vv = -1; for (unsigned w = 0; w < W; w++) if (rtag[w] < 0) { vv = w; break; }
            while (vv < 0) { for (unsigned w = 0; w < W; w++) if (rr[w] == 3) { vv = w; break; }
                             if (vv < 0) for (unsigned w = 0; w < W; w++) rr[w]++; }
            if ((unsigned)vv != v) { printf("SRRIP victim %u vs %d at %d\n", v, vv, i); fails++; break; }
            rtag[vv] = t; rr[vv] = 2;
        }
    }
    // 4) all policies with random gated masks: never pick a gated way, free first
    for (const auto &nm : replacementPolicyNames()) {
        ReplacementPolicy p; parseReplacementPolicy(nm, p);
        if (p == ReplacementPolicy::ROUND_ROBIN) continue;   // RR ignores free ways by design
        for (int trial = 0; trial < 50; trial++) {
            uint32_t en = (g() & 0xFFFF) | 1;
            Cache c(p, 16, en);
            for (int i = 0; i < 20000; i++) { unsigned v; c.access(g() % 40, v); }
        }
    }
    // 5) RR = l1x_rr: victims 0,1,2,...,W-1,0,... regardless of hits / validity
    {
        VictimSelector vs({ReplacementPolicy::ROUND_ROBIN, 1}, 1, 8);
        for (unsigned k = 0; k < 40; k++) { unsigned v = vs.victim(0, 0xFF, (k % 3) ? 0xF0 : 0); if (v != k % 8) { printf("RR %u\n", v); fails++; } vs.touched(0, (k*5)%8, 0xFF); vs.filled(0, v, 0xFF); }
    }
    // 6) DRRIP set dueling
    {
        // 6a) leader sets: 1/16 SRRIP + 1/16 BRRIP, disjoint (complement select)
        for (unsigned S : {64u, 512u}) {
            VictimSelector vs({ReplacementPolicy::DRRIP, 7}, S, 16);
            unsigned n1 = 0, n2 = 0;
            for (unsigned s2 = 0; s2 < S; s2++) { unsigned r = vs.duelRole(s2); n1 += r == 1; n2 += r == 2; }
            if (n1 != S / 16 || n2 != S / 16) { printf("DRRIP leaders S=%u: %u/%u\n", S, n1, n2); fails++; }
        }
        // 6b) an SRRIP-leader set of DRRIP == SRRIP on the same trace; 6c) PSEL training
        struct MS { unsigned S, W; std::vector<int> tag; VictimSelector vs;
            MS(ReplacementPolicy p, unsigned s, unsigned w) : S(s), W(w), tag(s * w, -1), vs({p, 7}, s, w) {}
            int access(unsigned set, int t, unsigned &v) {
                for (unsigned w = 0; w < W; w++) if (tag[set * W + w] == t) { vs.touched(set, w, 0xFFFF); v = w; return 1; }
                uint32_t fr = 0; for (unsigned w = 0; w < W; w++) if (tag[set * W + w] < 0) fr |= 1u << w;
                v = vs.victim(set, 0xFFFF, fr); tag[set * W + v] = t; vs.filled(set, v, 0xFFFF); return 0; } };
        MS d(ReplacementPolicy::DRRIP, 512, 16), r(ReplacementPolicy::SRRIP, 1, 16);
        unsigned lead = 0; while (d.vs.duelRole(lead) != 1) lead++;
        for (int i = 0; i < 100000; i++) {
            int t = (g() % 4 == 0) ? 1000 + i : g() % 20; unsigned v1, v2;
            int h1 = d.access(lead, t, v1), h2 = r.access(0, t, v2);
            if (h1 != h2 || v1 != v2) { printf("DRRIP SRRIP-leader differs at %d\n", i); fails++; break; }
        }
        // thrashing loop (20 lines > 16 ways) on every set: SRRIP leaders miss
        // more than BRRIP leaders -> PSEL >= 512, followers turn BRRIP and hit
        MS t(ReplacementPolicy::DRRIP, 512, 16); long fh = 0, fa = 0;
        for (int rep = 0; rep < 200; rep++)
            for (unsigned s2 = 0; s2 < 512; s2++)
                for (int k = 0; k < 20; k++) { unsigned v; int h = t.access(s2, k, v);
                    if (rep >= 100 && t.vs.duelRole(s2) == 0) { fh += h; fa++; } }
        if (t.vs.pselValue() < VictimSelector::PSEL_BRRIP || fh * 10 < fa) {
            printf("DRRIP thrash: PSEL %u, follower hit rate %.3f\n", t.vs.pselValue(), (double)fh / fa); fails++; }
        else printf("  DRRIP thrash test: PSEL %u, follower hit rate %.3f (SRRIP would be 0)\n",
                    t.vs.pselValue(), (double)fh / fa);
        // working set of 12 lines replaced every 3 passes: BRRIP keeps missing on
        // every phase change (new lines inserted at RRPV 3 evict each other),
        // SRRIP adapts -> PSEL goes to the SRRIP side
        MS f(ReplacementPolicy::DRRIP, 512, 16);
        for (int rep = 0; rep < 300; rep++)
            for (unsigned s2 = 0; s2 < 512; s2++) { unsigned v;
                for (int k = 0; k < 12; k++) f.access(s2, (rep / 3) * 100 + k, v); }
        if (f.vs.pselValue() >= VictimSelector::PSEL_BRRIP) { printf("DRRIP phase test: PSEL %u\n", f.vs.pselValue()); fails++; }
        else printf("  DRRIP phase test : PSEL %u (SRRIP side)\n", f.vs.pselValue());
    }
    printf("replacement unit tests: %s\n", fails ? "FAILED" : "PASSED");
    for (const auto &nm : replacementPolicyNames()) { ReplacementPolicy p; parseReplacementPolicy(nm, p);
        printf("  %-12s state bits/set: L1I(4w)=%u L1D(8w)=%u L2(16w)=%u\n", nm.c_str(), replacementStateBits(p,4), replacementStateBits(p,8), replacementStateBits(p,16)); }
    return fails ? 1 : 0;
}
