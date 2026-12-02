/*
 * Gem5xCVA6 - Cva6RtlMirror SimObject (see cva6_rtl_mirror.hh).
 */

#include "cva6_rtl_mirror/cva6_rtl_mirror.hh"

#include <algorithm>
#include <cinttypes>
#include <cstdio>
#include <cstring>

#include "base/cprintf.hh"
#include "base/logging.hh"
#include "base/trace.hh"
#include "debug/Cva6RtlMirror.hh"
#include "sim/cur_tick.hh"
#include "sim/sim_exit.hh"
#include "sim/system.hh"

namespace gem5
{

namespace
{

cva6_rtl::Config
makeConfig(const Cva6RtlMirrorParams &p)
{
    cva6_rtl::Config c;
    c.numCores = p.num_cores;
    c.lineBytes = p.line_bytes;
    c.l1iSets = p.l1i_sets;
    c.l1iWays = p.l1i_ways;
    c.l1dSets = p.l1d_sets;
    c.l1dWays = p.l1d_ways;
    c.l2Sets = p.l2_sets;
    c.l2Ways = p.l2_ways;
    c.l2WayMask = p.l2_way_mask;
    c.l1HitLat = p.l1_hit_lat;
    c.l2HitLat = p.l2_hit_lat;
    c.dramMissLat = p.dram_miss_lat;
    c.dramWbLat = p.dram_wb_lat;
    return c;
}

} // anonymous namespace

// ---------------------------------------------------------------------------
// CPU-side port
// ---------------------------------------------------------------------------

Cva6RtlMirror::CpuSidePort::CpuSidePort(const std::string &name,
                                        Cva6RtlMirror *o, unsigned c,
                                        bool is_inst)
    : ResponsePort(name), owner(o), core(c), isInst(is_inst)
{
}

AddrRangeList
Cva6RtlMirror::CpuSidePort::getAddrRanges() const
{
    return AddrRangeList{AddrRange(0, MaxAddr)};
}

Tick
Cva6RtlMirror::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6RtlMirror only supports timing mode (mem_mode='timing').");
}

void
Cva6RtlMirror::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->handleFunctional(pkt);
}

bool
Cva6RtlMirror::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleRequest(core, isInst, pkt);
}

void
Cva6RtlMirror::CpuSidePort::sendResp(PacketPtr pkt)
{
    panic_if(blockedPkt, "%s: response while another one is blocked",
             name());
    if (!sendTimingResp(pkt)) {
        warn_once("Cva6RtlMirror: CPU refused a response; timing of that "
                  "access no longer mirrors the RTL exactly.");
        blockedPkt = pkt;
    }
}

void
Cva6RtlMirror::CpuSidePort::recvRespRetry()
{
    assert(blockedPkt);
    PacketPtr pkt = blockedPkt;
    blockedPkt = nullptr;
    sendResp(pkt);
}

// ---------------------------------------------------------------------------
// Mirror object
// ---------------------------------------------------------------------------

Cva6RtlMirror::Cva6RtlMirror(const Cva6RtlMirrorParams &p)
    : ClockedObject(p),
      system(p.system),
      numCores(p.num_cores),
      tohostAddr(p.tohost_addr),
      bootReadyAddr(p.boot_ready_addr),
      maxCycles(p.max_cycles),
      benchName(p.bench_name),
      engine(makeConfig(p), this),
      arbEvent([this] { processArbiter(); }, name() + ".arbiter", false,
               Event::CPU_Tick_Pri + 1),
      commitEvent([this] { processCommit(); }, name() + ".commit", false,
                  Event::CPU_Tick_Pri + 2),
      timeoutEvent([this] { processTimeout(); }, name() + ".timeout", false,
                   Event::CPU_Tick_Pri + 3),
      roiStartInst(p.num_cores, 0),
      stats(this, p.num_cores)
{
    fatal_if(p.port_inst_port_connection_count != numCores ||
             p.port_data_port_connection_count != numCores,
             "%s: connect exactly num_cores (%d) inst_port and data_port "
             "peers, in core order (got %d / %d)", name(), numCores,
             p.port_inst_port_connection_count,
             p.port_data_port_connection_count);

    slots.resize(numCores);
    for (unsigned c = 0; c < numCores; c++) {
        instPorts.emplace_back(new CpuSidePort(
            csprintf("%s.inst_port[%d]", name(), c), this, c, true));
        dataPorts.emplace_back(new CpuSidePort(
            csprintf("%s.data_port[%d]", name(), c), this, c, false));
        slots[c].respEvent.reset(new EventFunctionWrapper(
            [this, c] { sendResponse(c); },
            csprintf("%s.resp[%d]", name(), c)));
    }
}

Port &
Cva6RtlMirror::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "inst_port" && idx >= 0 && (size_t)idx < instPorts.size())
        return *instPorts[idx];
    if (if_name == "data_port" && idx >= 0 && (size_t)idx < dataPorts.size())
        return *dataPorts[idx];
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6RtlMirror::init()
{
    ClockedObject::init();
    for (auto &p : instPorts)
        if (p->isConnected())
            p->sendRangeChange();
    for (auto &p : dataPorts)
        if (p->isConnected())
            p->sendRangeChange();
    if (maxCycles)
        schedule(timeoutEvent, cycleTick(maxCycles));
    inform("Cva6RtlMirror: %d cores, L2 way mask 0x%04x (%d active ways), "
           "tohost=%#x, boot_ready=%#x", numCores, params().l2_way_mask,
           engine.activeWays(), tohostAddr, bootReadyAddr);
}

uint64_t
Cva6RtlMirror::nowCycle() const
{
    panic_if(curTick() < baseTick ||
             (curTick() - baseTick) % clockPeriod() != 0,
             "Cva6RtlMirror: access at tick %d is not on a clock edge; "
             "CPUs and the mirror must share one clock domain", curTick());
    return (curTick() - baseTick) / clockPeriod() + 1;
}

Tick
Cva6RtlMirror::cycleTick(uint64_t cycle) const
{
    return baseTick + (Tick)(cycle - 1) * clockPeriod();
}

bool
Cva6RtlMirror::handleRequest(unsigned core, bool is_inst, PacketPtr pkt)
{
    if (finished)
        return false;      // simulation is about to exit

    if (!started) {
        // RTL cycle 1 = first cycle after reset, in which all cores fetch
        // from the reset vector. gem5 activates the harts at tick 0.
        started = true;
        baseTick = curTick();
        if (baseTick != 0)
            inform("Cva6RtlMirror: first request at tick %d (= RTL cycle 1)",
                   baseTick);
        if (timeoutEvent.scheduled())
            reschedule(timeoutEvent, cycleTick(maxCycles));
    }

    CoreSlot &slot = slots[core];
    panic_if(slot.pkt, "core %d issued a second request (%s) while one is "
             "outstanding: the RTL core is blocking", core, pkt->print());
    panic_if(!pkt->needsResponse(), "unexpected request %s", pkt->print());

    const uint64_t now = nowCycle();
    const Addr addr = pkt->getAddr();
    const unsigned size = pkt->getSize();
    std::vector<uint8_t> old(size, 0);

    slot.pkt = pkt;
    slot.isInst = is_inst;

    if (is_inst) {
        system->physProxy.readBlob(addr, old.data(), size);
        pkt->setData(old.data());
        pkt->makeResponse();
        uint32_t inst = 0;
        std::memcpy(&inst, old.data(), std::min<unsigned>(size, 4));
        DPRINTF(Cva6RtlMirror, "c%d fetch pc=%#x inst=%08x cycle=%d\n",
                core, addr, inst, now);
        engine.fetch(core, now, addr, inst);
        return true;
    }

    // Reads in cycle 'now' see the memory before the writes of cycle 'now'.
    system->physProxy.readBlob(addr, old.data(), size);

    if (pkt->isAtomicOp()) {
        // AMO: return the old value, apply the functor; write only if the
        // value changes (amo_wr = amo_new != amo_old in cva6_core_tile_l1.sv).
        std::vector<uint8_t> nv(old);
        (*pkt->getAtomicOp())(nv.data());
        pkt->setData(old.data());
        const bool writes = std::memcmp(nv.data(), old.data(), size) != 0;
        if (writes)
            bufferWrite(core, addr, nv.data(), size);
        pkt->makeResponse();
        DPRINTF(Cva6RtlMirror, "c%d amo addr=%#x write=%d cycle=%d\n",
                core, addr, writes, now);
        engine.data(core, now, addr, writes);
    } else if (pkt->isRead() && !pkt->isWrite()) {
        pkt->setData(old.data());
        pkt->makeResponse();
        DPRINTF(Cva6RtlMirror, "c%d load addr=%#x cycle=%d\n", core, addr,
                now);
        engine.data(core, now, addr, false);
    } else if (pkt->isWrite() && !pkt->isRead()) {
        std::vector<uint8_t> nv(size, 0);
        pkt->writeData(nv.data());
        bool writes = true;
        if (pkt->isLLSC())   // SC: like an AMO, only a changed value writes
            writes = std::memcmp(nv.data(), old.data(), size) != 0;
        if (writes)
            bufferWrite(core, addr, nv.data(), size);
        pkt->makeResponse();
        DPRINTF(Cva6RtlMirror, "c%d store addr=%#x cycle=%d\n", core, addr,
                now);
        engine.data(core, now, addr, writes);
    } else {
        panic("Cva6RtlMirror: unsupported request %s", pkt->print());
    }
    return true;
}

void
Cva6RtlMirror::handleFunctional(PacketPtr pkt)
{
    const Addr addr = pkt->getAddr();
    const unsigned size = pkt->getSize();
    std::vector<uint8_t> buf(size, 0);
    if (pkt->isRead()) {
        system->physProxy.readBlob(addr, buf.data(), size);
        pkt->setData(buf.data());
    } else if (pkt->isWrite()) {
        pkt->writeData(buf.data());
        system->physProxy.writeBlob(addr, buf.data(), size);
    }
    if (pkt->needsResponse())
        pkt->makeResponse();
}

void
Cva6RtlMirror::respond(unsigned core, uint64_t cycle)
{
    CoreSlot &slot = slots[core];
    const Tick when = cycleTick(cycle);
    panic_if(when < curTick(), "core %d response in the past", core);
    panic_if(slot.respEvent->scheduled(), "core %d already has a response "
             "scheduled", core);
    schedule(*slot.respEvent, when);
}

void
Cva6RtlMirror::sendResponse(unsigned core)
{
    CoreSlot &slot = slots[core];
    PacketPtr pkt = slot.pkt;
    panic_if(!pkt, "core %d: response without request", core);
    slot.pkt = nullptr;
    (slot.isInst ? instPorts : dataPorts)[core]->sendResp(pkt);
}

void
Cva6RtlMirror::wakeArbiter(uint64_t cycle)
{
    const Tick when = cycleTick(cycle);
    panic_if(when < curTick(), "arbiter wake-up in the past");
    if (arbEvent.scheduled()) {
        if (arbEvent.when() > when)
            reschedule(arbEvent, when);
    } else {
        schedule(arbEvent, when);
    }
}

void
Cva6RtlMirror::processArbiter()
{
    // Runs after every CPU event of this tick (lower priority), so all the
    // requests and L1 allocations of this cycle are already known.
    engine.arbitrate(nowCycle());
}

void
Cva6RtlMirror::bufferWrite(unsigned core, Addr addr, const uint8_t *data,
                           unsigned size)
{
    pendingWrites.push_back({core, addr, std::vector<uint8_t>(data,
                                                              data + size)});
    if (!commitEvent.scheduled())
        schedule(commitEvent, curTick());
}

void
Cva6RtlMirror::processCommit()
{
    const uint64_t now = nowCycle();
    std::stable_sort(pendingWrites.begin(), pendingWrites.end(),
                     [](const PendingWrite &a, const PendingWrite &b) {
                         return a.core < b.core;
                     });
    bool tohost_written = false;
    for (const auto &w : pendingWrites) {
        system->physProxy.writeBlob(w.addr, w.bytes.data(), w.bytes.size());
        if (w.addr < tohostAddr + 8 && tohostAddr < w.addr + w.bytes.size())
            tohost_written = true;
    }
    pendingWrites.clear();

    if (!roiSeen && bootReadyAddr) {
        uint64_t v = 0;
        system->physProxy.readBlob(bootReadyAddr, &v, sizeof(v));
        if (v != 0) {
            roiSeen = true;
            roiStartCycle = now;
            for (unsigned c = 0; c < numCores; c++)
                roiStartInst[c] = engine.instretUpTo(c, now);
            roiStartL2Acc = engine.l2().accesses;
            roiStartL2Miss = engine.l2().misses;
            inform("Cva6RtlMirror: ROI starts at cycle %d (boot_ready)", now);
        }
    }

    if (tohost_written && !finished) {
        uint64_t v = 0;
        system->physProxy.readBlob(tohostAddr, &v, sizeof(v));
        if (v != 0)
            finish(now, v, (v & 1ULL) != 0);
    }
}

void
Cva6RtlMirror::processTimeout()
{
    if (!finished)
        finish(nowCycle(), 0, false);
}

void
Cva6RtlMirror::finish(uint64_t soc_cycles, uint64_t tohost_value, bool pass)
{
    finished = true;
    const auto &l2 = engine.l2();
    const unsigned act = engine.activeWays();
    const unsigned ways = params().l2_ways;

    uint64_t insts = 0, roi_insts = 0;
    for (unsigned c = 0; c < numCores; c++) {
        const uint64_t i = engine.instretUpTo(c, soc_cycles);
        insts += i;
        roi_insts += i - roiStartInst[c];
    }
    const uint64_t roi_cycles = soc_cycles - roiStartCycle;
    const uint64_t roi_l2_acc = l2.accesses - roiStartL2Acc;
    const uint64_t roi_l2_miss = l2.misses - roiStartL2Miss;

    // Same CACTI 7.0 constants and formulas as step1 sim_main.cpp.
    const double e_read_per_way_nj = 0.0196445 / 16.0;
    const double e_write_l2_nj = 0.0208143;
    const double p_leak_way_mw = 93.6846 / 16.0;
    const double p_leak_periph_mw = 18.0414;
    const double p_gated_ratio = 0.04;
    const double e_dram_access_nj = 0.650;
    const double sim_sec = (double)soc_cycles * 1e-9;
    const double leak_mw = p_leak_periph_mw + act * p_leak_way_mw +
                           (double)(ways - act) * p_leak_way_mw * p_gated_ratio;
    const double dyn_nj = (double)l2.readAcc * act * e_read_per_way_nj +
                          (double)l2.writeAcc * e_write_l2_nj;
    const double leak_nj = leak_mw * sim_sec * 1e6;
    const double dram_nj = (double)(l2.misses + l2.writebacks) *
                           e_dram_access_nj;
    const double total_nj = dyn_nj + leak_nj + dram_nj;
    const double ipc = soc_cycles ? (double)insts / soc_cycles : 0.0;
    const double roi_ipc = roi_cycles ? (double)roi_insts / roi_cycles : 0.0;
    const double miss_rate = l2.accesses ?
        100.0 * (double)l2.misses / (double)l2.accesses : 0.0;
    const uint16_t mask = (uint16_t)params().l2_way_mask;

    const char *tag = "[GEM5-CVA6-RTLMIRROR]";
    std::printf("====================================================================\n");
    std::printf("%s ELF              : %s\n", tag, benchName.c_str());
    std::printf("%s Verdict          : %s (tohost=0x%" PRIx64 ", checksum=0x%016" PRIx64 ")\n",
                tag, pass ? "PASS" : "TIMEOUT/FAIL", tohost_value,
                tohost_value >> 1);
    std::printf("%s Active L2 Ways   : %u / %u (mask=0x%04x)\n", tag, act,
                ways, mask);
    std::printf("%s SoC Cycles       : %" PRIu64 "\n", tag, soc_cycles);
    std::printf("%s Total 4-Core Inst: %" PRIu64 " (Aggregate IPC = %.4f)\n",
                tag, insts, ipc);
    for (unsigned c = 0; c < numCores; c++) {
        const auto &k = engine.core(c);
        std::printf("  Core %u: insts=%" PRIu64 ", l1d_acc=%" PRIu64
                    ", l1d_miss=%" PRIu64 ", l2_acc=%" PRIu64 ", l2_hit=%" PRIu64
                    ", l2_miss=%" PRIu64 "\n", c,
                    engine.instretUpTo(c, soc_cycles), k.l1dAcc, k.l1dMiss,
                    k.l2Acc, k.l2Hit, k.l2Miss);
    }
    std::printf("%s L2 Accesses      : %" PRIu64 " (Read=%" PRIu64 ", Write=%" PRIu64 ")\n",
                tag, l2.accesses, l2.readAcc, l2.writeAcc);
    std::printf("%s L2 Hits / Misses : %" PRIu64 " / %" PRIu64 " (Miss Rate = %.2f%%)\n",
                tag, l2.hits, l2.misses, miss_rate);
    std::printf("%s L2 Dirty WB Evict: %" PRIu64 "\n", tag, l2.writebacks);
    std::printf("%s L2 Leakage Power : %.3f mW\n", tag, leak_mw);
    std::printf("%s L2 Dynamic Energy: %.2f nJ\n", tag, dyn_nj);
    std::printf("%s L2 Leakage Energy: %.2f nJ\n", tag, leak_nj);
    std::printf("%s DRAM Miss+WB Ener: %.2f nJ\n", tag, dram_nj);
    std::printf("%s Total L2+DRAM En : %.2f nJ\n", tag, total_nj);
    std::printf("%s ROI (after .bss) : start=%" PRIu64 ", cycles=%" PRIu64
                ", insts=%" PRIu64 " (IPC = %.4f), L2 acc=%" PRIu64
                ", L2 miss=%" PRIu64 "\n", tag, roiStartCycle, roi_cycles,
                roi_insts, roi_ipc, roi_l2_acc, roi_l2_miss);
    // Same field order as the RTL testbench CSV_LINE (step1 sim_main.cpp).
    std::printf("CSV_LINE,%s,%u,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64
                ",%" PRIu64 ",%.2f,%" PRIu64 ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64
                ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 "\n",
                benchName.c_str(), act, soc_cycles, insts, ipc, l2.accesses,
                l2.hits, l2.misses, miss_rate, l2.writebacks, leak_mw, dyn_nj,
                leak_nj, dram_nj, total_nj, tohost_value >> 1, roiStartCycle,
                roi_cycles, roi_insts, roi_l2_acc, roi_l2_miss);
    std::printf("====================================================================\n");
    std::fflush(stdout);

    stats.socCycles = soc_cycles;
    stats.totalInsts = insts;
    stats.roiStartCycle = roiStartCycle;
    stats.roiCycles = roi_cycles;
    stats.roiInsts = roi_insts;
    stats.l2Accesses = l2.accesses;
    stats.l2Hits = l2.hits;
    stats.l2Misses = l2.misses;
    stats.l2ReadAcc = l2.readAcc;
    stats.l2WriteAcc = l2.writeAcc;
    stats.l2Writebacks = l2.writebacks;
    stats.l2TagLookups = l2.tagLookups;
    for (unsigned c = 0; c < numCores; c++) {
        const auto &k = engine.core(c);
        stats.coreInsts[c] = engine.instretUpTo(c, soc_cycles);
        stats.coreL1dAcc[c] = k.l1dAcc;
        stats.coreL1dMiss[c] = k.l1dMiss;
        stats.coreL2Acc[c] = k.l2Acc;
        stats.coreL2Miss[c] = k.l2Miss;
    }

    exitSimulationLoopClassic(pass ? "cva6 tohost pass" : "cva6 tohost fail",
                              pass ? 0 : 1);
}

Cva6RtlMirror::MirrorStats::MirrorStats(statistics::Group *parent,
                                        unsigned num_cores)
    : statistics::Group(parent),
      ADD_STAT(socCycles, statistics::units::Cycle::get(),
               "RTL-equivalent SoC cycles until tohost"),
      ADD_STAT(totalInsts, statistics::units::Count::get(),
               "Instructions committed by all cores until tohost"),
      ADD_STAT(roiStartCycle, statistics::units::Cycle::get(),
               "Cycle of the boot_ready write (ROI start)"),
      ADD_STAT(roiCycles, statistics::units::Cycle::get(),
               "Cycles from boot_ready to tohost"),
      ADD_STAT(roiInsts, statistics::units::Count::get(),
               "Instructions from boot_ready to tohost"),
      ADD_STAT(l2Accesses, statistics::units::Count::get(), "L2 accesses"),
      ADD_STAT(l2Hits, statistics::units::Count::get(), "L2 hits"),
      ADD_STAT(l2Misses, statistics::units::Count::get(), "L2 misses"),
      ADD_STAT(l2ReadAcc, statistics::units::Count::get(), "L2 reads"),
      ADD_STAT(l2WriteAcc, statistics::units::Count::get(),
               "L2 writes (L1D write-through)"),
      ADD_STAT(l2Writebacks, statistics::units::Count::get(),
               "L2 dirty evictions"),
      ADD_STAT(l2TagLookups, statistics::units::Count::get(),
               "L2 way tag lookups (accesses x active ways)"),
      ADD_STAT(coreInsts, statistics::units::Count::get(),
               "Instructions per core"),
      ADD_STAT(coreL1dAcc, statistics::units::Count::get(),
               "L1D accesses per core"),
      ADD_STAT(coreL1dMiss, statistics::units::Count::get(),
               "L1D misses per core"),
      ADD_STAT(coreL2Acc, statistics::units::Count::get(),
               "L2 accesses per core"),
      ADD_STAT(coreL2Miss, statistics::units::Count::get(),
               "L2 misses per core")
{
    coreInsts.init(num_cores);
    coreL1dAcc.init(num_cores);
    coreL1dMiss.init(num_cores);
    coreL2Acc.init(num_cores);
    coreL2Miss.init(num_cores);
}

} // namespace gem5
