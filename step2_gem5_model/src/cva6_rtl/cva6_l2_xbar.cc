/*
 * Gem5xCVA6 - Cva6L2XBar (see cva6_l2_xbar.hh).
 */

#include "cva6_rtl/cva6_l2_xbar.hh"

#include "base/cprintf.hh"
#include "base/logging.hh"
#include "base/trace.hh"
#include "cva6_rtl/cva6_shared_l2.hh"
#include "debug/Cva6Rtl.hh"

namespace gem5
{

Cva6L2XBar::Cva6L2XBar(const Cva6L2XBarParams &p)
    : ClockedObject(p),
      numCores(p.num_cores),
      kernel(*this, name()),
      memSidePort(name() + ".mem_side", this),
      l2cache(p.l2cache),
      held(p.num_cores, nullptr),
      arbiter(kernel, clockPeriod(), p.num_cores,
              [this](unsigned core) { forwardToL2(core); }),
      stats(this, p.num_cores)
{
    fatal_if(p.port_inst_ports_connection_count != numCores ||
             p.port_data_ports_connection_count != numCores,
             "%s: connect exactly num_cores (%d) L1I and L1D ports, in core "
             "order (got %d / %d)", name(), numCores,
             p.port_inst_ports_connection_count,
             p.port_data_ports_connection_count);
    for (unsigned c = 0; c < numCores; c++) {
        instPorts.emplace_back(new CpuSidePort(
            csprintf("%s.inst_ports[%d]", name(), c), this, c, true));
        dataPorts.emplace_back(new CpuSidePort(
            csprintf("%s.data_ports[%d]", name(), c), this, c, false));
    }
    // L2 internal port arbiter: a fill, the flush engine or a full MSHR
    // may take the grant cycle
    if (l2cache)
        arbiter.setGate([this] { return l2cache->portBlocked(); });
}

Port &
Cva6L2XBar::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "inst_ports" && idx >= 0 && (size_t)idx < instPorts.size())
        return *instPorts[idx];
    if (if_name == "data_ports" && idx >= 0 && (size_t)idx < dataPorts.size())
        return *dataPorts[idx];
    if (if_name == "mem_side")
        return memSidePort;
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6L2XBar::init()
{
    ClockedObject::init();
    for (auto &p : instPorts)
        if (p->isConnected())
            p->sendRangeChange();
    for (auto &p : dataPorts)
        if (p->isConnected())
            p->sendRangeChange();
}

bool
Cva6L2XBar::handleRequest(unsigned core, bool inst, PacketPtr pkt)
{
    panic_if(held[core], "%s: tile %d has two outstanding L2 requests",
             name(), core);
    pkt->pushSenderState(new Cva6RouteState(core, inst));
    held[core] = pkt;
    arbiter.request(core);          // core_l2_req_val visible next cycle
    return true;
}

void
Cva6L2XBar::forwardToL2(unsigned core)
{
    PacketPtr pkt = held[core];
    held[core] = nullptr;
    DPRINTF(Cva6Rtl, "grant core %d %s %#x\n", core,
            pkt->isWrite() ? "write" : "read", pkt->getAddr());
    const bool ok = memSidePort.sendTimingReq(pkt);
    panic_if(!ok, "%s: L2 refused a granted request", name());
}

void
Cva6L2XBar::handleResponse(PacketPtr pkt)
{
    auto *rs = dynamic_cast<Cva6RouteState *>(pkt->popSenderState());
    panic_if(!rs, "%s: response without routing state", name());
    CpuSidePort &port = rs->inst ? *instPorts[rs->core]
                                 : *dataPorts[rs->core];
    delete rs;
    const bool ok = port.sendTimingResp(pkt);
    panic_if(!ok, "%s: L1 refused a response", name());
}

void
Cva6L2XBar::handleInvalidation(PacketPtr pkt)
{
    // l1_inval_src_core_o: the core whose write is being granted now.
    const int src = arbiter.currentGrant();
    stats.invalidationBroadcasts++;
    for (unsigned d = 0; d < numCores; d++)
        if ((int)d != src && dataPorts[d]->isConnected())
            dataPorts[d]->sendTimingSnoopReq(pkt);
}

void
Cva6L2XBar::preDumpStats()
{
    ClockedObject::preDumpStats();
    for (unsigned c = 0; c < numCores; c++)
        stats.grants[c] = arbiter.grants(c);
    stats.busyCycles = arbiter.busyCycles();
    stats.conflictCycles = arbiter.conflictCycles();
    stats.blockedCycles = arbiter.blockedCycles();
}

// --- ports ------------------------------------------------------------------

AddrRangeList
Cva6L2XBar::CpuSidePort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

Tick
Cva6L2XBar::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6L2XBar only supports timing mode.");
}

void
Cva6L2XBar::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6L2XBar::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleRequest(core, inst, pkt);
}

void
Cva6L2XBar::CpuSidePort::recvRespRetry()
{
    panic("Cva6L2XBar: unexpected response retry");
}

bool
Cva6L2XBar::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    owner->handleResponse(pkt);
    return true;
}

void
Cva6L2XBar::MemSidePort::recvReqRetry()
{
    panic("Cva6L2XBar: unexpected request retry");
}

void
Cva6L2XBar::MemSidePort::recvRangeChange()
{
    for (auto &p : owner->instPorts)
        if (p->isConnected())
            p->sendRangeChange();
    for (auto &p : owner->dataPorts)
        if (p->isConnected())
            p->sendRangeChange();
}

void
Cva6L2XBar::MemSidePort::recvTimingSnoopReq(PacketPtr pkt)
{
    owner->handleInvalidation(pkt);
}

Cva6L2XBar::XBarStats::XBarStats(statistics::Group *parent,
                                 unsigned num_cores)
    : statistics::Group(parent),
      ADD_STAT(grants, statistics::units::Count::get(),
               "Granted L2 requests per core tile"),
      ADD_STAT(busyCycles, statistics::units::Cycle::get(),
               "Cycles with at least one waiting request"),
      ADD_STAT(conflictCycles, statistics::units::Cycle::get(),
               "Cycles with more than one waiting request"),
      ADD_STAT(blockedCycles, statistics::units::Cycle::get(),
               "Cycles without a grant: L2 port taken (fill, flush) or "
               "MSHR full"),
      ADD_STAT(invalidationBroadcasts, statistics::units::Count::get(),
               "L2 write invalidations broadcast to the other L1Ds")
{
    grants.init(num_cores);
}

} // namespace gem5
