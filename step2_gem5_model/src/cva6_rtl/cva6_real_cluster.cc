/*
 * Gem5xCVA6 - Cva6RealCluster (see cva6_real_cluster.hh).
 */

#include "cva6_rtl/cva6_real_cluster.hh"

#include <cstring>

#include "arch/riscv/regs/int.hh"
#include "base/logging.hh"
#include "base/trace.hh"
#include "cpu/thread_context.hh"
#include "cva6_rtl/cva6_shared_l2.hh"
#include "cva6_rtl/cva6_soc_monitor.hh"
#include "debug/Cva6Rtl.hh"
#include "sim/cur_tick.hh"
#include "sim/system.hh"

namespace gem5
{

Cva6RealCluster::Cva6RealCluster(const Cva6RealClusterParams &p)
    : ClockedObject(p),
      system(p.system),
      requestorId(p.system->getRequestorId(this)),
      monitor(p.monitor),
      model(p.l2cache->clusterModel(), *this),
      memSidePort(name() + ".mem_side", this),
      cpu(cva6_rtl::Cva6Cluster::N),
      tickEvent([this] { tick(); }, name() + ".tick"),
      stats(this, cva6_rtl::Cva6Cluster::N)
{
    for (unsigned c = 0; c < cva6_rtl::Cva6Cluster::N; c++) {
        instPorts.emplace_back(new CpuPort(
            csprintf("%s.inst_ports[%d]", name(), c), this, c, true));
        dataPorts.emplace_back(new CpuPort(
            csprintf("%s.data_ports[%d]", name(), c), this, c, false));
    }
    if (monitor)
        monitor->registerCluster(this);
}

Port &
Cva6RealCluster::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "mem_side")
        return memSidePort;
    if ((if_name == "inst_ports" || if_name == "data_ports") && idx >= 0) {
        fatal_if((unsigned)idx >= instPorts.size(), "%s models %d cores",
                 name(), instPorts.size());
        return if_name[0] == 'i' ? *instPorts[idx] : *dataPorts[idx];
    }
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6RealCluster::init()
{
    ClockedObject::init();
    for (unsigned c = 0; c < instPorts.size(); c++) {
        fatal_if(!instPorts[c]->isConnected() || !dataPorts[c]->isConnected(),
                 "%s: connect icache_port and dcache_port of core %d", name(),
                 c);
        instPorts[c]->sendRangeChange();
        dataPorts[c]->sendRangeChange();
    }
}

void
Cva6RealCluster::startup()
{
    ClockedObject::startup();
    schedule(tickEvent, clockEdge());
}

/** One clock cycle of the cluster. The CPUs react to the responses given
 *  here within the same tick, before the next call. */
void
Cva6RealCluster::tick()
{
    if (monitor && monitor->finished())
        return;
    model.tick(curTick() / clockPeriod());
    schedule(tickEvent, curTick() + clockPeriod());
}

// --- cva6_rtl::ClusterHost --------------------------------------------------

void
Cva6RealCluster::functional(Addr addr, uint8_t *buf, unsigned size, bool write)
{
    RequestPtr req = std::make_shared<Request>(addr, size, 0, requestorId);
    Packet pkt(req, write ? MemCmd::WriteReq : MemCmd::ReadReq);
    pkt.dataStatic(buf);
    memSidePort.sendFunctional(&pkt);
}

uint64_t
Cva6RealCluster::readMem(uint64_t addr, unsigned size)
{
    // also asked for addresses of wrong-path fetches and loads
    uint64_t v = 0;
    if (system->isMemAddr(addr) && system->isMemAddr(addr + size - 1))
        functional(addr, reinterpret_cast<uint8_t *>(&v), size, false);
    return v;
}

uint32_t
Cva6RealCluster::fetchWord(uint64_t pc)
{
    return (uint32_t)readMem(pc, 4);
}

uint64_t
Cva6RealCluster::readReg(unsigned c, unsigned r)
{
    return r ? system->threads[c]->getReg(RiscvISA::intRegClass[r]) : 0;
}

void
Cva6RealCluster::execute(unsigned c)
{
    CpuState &s = cpu[c];
    panic_if(!s.fetch, "%s: core %d issued without a fetch of its CPU",
             name(), c);
    PacketPtr pkt = s.fetch;
    DPRINTF(Cva6Rtl, "core %d issue pc=%#x\n", c, pkt->getAddr());
    s.fetch = nullptr;
    s.running = true;
    s.info = cva6_rtl::ExecInfo{};
    std::vector<uint8_t> buf(pkt->getSize(), 0);
    functional(pkt->getAddr(), buf.data(), pkt->getSize(), false);
    pkt->setData(buf.data());
    pkt->makeResponse();
    instPorts[c]->sendResp(pkt);
}

void
Cva6RealCluster::handleFetch(unsigned c, PacketPtr pkt)
{
    CpuState &s = cpu[c];
    panic_if(s.fetch, "%s: second fetch of core %d", name(), c);
    panic_if(pkt->getAddr() & 3, "%s: compressed instructions are not "
             "modelled (pc %#x)", name(), pkt->getAddr());
    s.fetch = pkt;
    if (s.running) {
        s.running = false;
        s.info.nextPc = pkt->getAddr();
        model.executed(c, s.info);
    }
}

void
Cva6RealCluster::handleData(unsigned c, PacketPtr pkt)
{
    CpuState &s = cpu[c];
    panic_if(!pkt->needsResponse() || pkt->isLLSC(), "%s: %s not modelled",
             name(), pkt->print());
    const Addr addr = pkt->getAddr();
    const unsigned size = pkt->getSize();
    panic_if(size > 8 || !s.running, "%s: unexpected %s", name(),
             pkt->print());
    s.info.addr = addr;
    s.info.size = size;
    if (pkt->isAtomicOp()) {
        // performed by doAmo(); the model only needs the address until then
        s.amo = pkt;
        s.running = false;
        model.executed(c, s.info);
        return;
    }
    if (pkt->isWrite()) {
        uint64_t v = 0;
        pkt->writeData(reinterpret_cast<uint8_t *>(&v));
        s.info.data = v;
    } else {
        const uint64_t v = model.cpu(c).overlay(addr, size, readMem(addr, size));
        pkt->setData(reinterpret_cast<const uint8_t *>(&v));
    }
    pkt->makeResponse();
    schedule(new EventFunctionWrapper(
                 [this, c, pkt] { dataPorts[c]->sendResp(pkt); },
                 name() + ".data", true), curTick());
}

void
Cva6RealCluster::writeMem(unsigned c, uint64_t addr, uint64_t data, uint8_t be)
{
    uint8_t buf[8];
    std::memcpy(buf, &data, sizeof(buf));
    for (unsigned b = 0; b < 8;) {
        unsigned n = 0;
        while (b + n < 8 && (be >> (b + n)) & 1)
            n++;
        if (n)
            functional(addr + b, buf + b, n, true);
        b += n + 1;
    }
    if (monitor)
        monitor->writeCommitted(c, addr, 8);
}

void
Cva6RealCluster::doAmo(unsigned c)
{
    PacketPtr pkt = cpu[c].amo;
    panic_if(!pkt, "%s: no AMO of core %d is waiting", name(), c);
    cpu[c].amo = nullptr;
    const Addr addr = pkt->getAddr();
    const unsigned size = pkt->getSize();
    std::vector<uint8_t> v(size, 0);
    functional(addr, v.data(), size, false);
    pkt->setData(v.data());
    (*pkt->getAtomicOp())(v.data());
    functional(addr, v.data(), size, true);
    pkt->makeResponse();
    dataPorts[c]->sendResp(pkt);
    if (monitor)
        monitor->writeCommitted(c, addr, size);
}

// --- statistics -------------------------------------------------------------

void
Cva6RealCluster::preDumpStats()
{
    ClockedObject::preDumpStats();
    for (unsigned c = 0; c < instPorts.size(); c++) {
        cva6_rtl::Cva6Core &k = model.cpu(c);
        const cva6_rtl::L1Stats &i = k.l1i().stats, &d = k.l1d().stats;
        stats.instret[c] = k.instret();
        stats.branches[c] = k.branches();
        stats.mispredicts[c] = k.mispredicts();
        stats.l1iReads[c] = i.reads;
        stats.l1iMisses[c] = i.readMisses;
        stats.l1dReads[c] = d.reads;
        stats.l1dReadMisses[c] = d.readMisses;
        stats.l1dWrites[c] = d.writes;
        stats.amos[c] = d.amos;
    }
}

Cva6RealCluster::ClusterStats::ClusterStats(statistics::Group *parent,
                                            unsigned cores)
    : statistics::Group(parent),
      ADD_STAT(instret, statistics::units::Count::get(),
               "Instructions committed (boot ROM included, as in the RTL)"),
      ADD_STAT(branches, statistics::units::Count::get(),
               "Branches and jumps resolved"),
      ADD_STAT(mispredicts, statistics::units::Count::get(),
               "Mispredicted branches and jumps"),
      ADD_STAT(l1iReads, statistics::units::Count::get(), "L1I reads"),
      ADD_STAT(l1iMisses, statistics::units::Count::get(), "L1I misses"),
      ADD_STAT(l1dReads, statistics::units::Count::get(), "L1D reads"),
      ADD_STAT(l1dReadMisses, statistics::units::Count::get(),
               "L1D read misses"),
      ADD_STAT(l1dWrites, statistics::units::Count::get(),
               "Stores through the L1D into the write buffer"),
      ADD_STAT(amos, statistics::units::Count::get(), "Atomics")
{
    for (auto *v : {&instret, &branches, &mispredicts, &l1iReads, &l1iMisses,
                    &l1dReads, &l1dReadMisses, &l1dWrites, &amos})
        v->init(cores);
}

// --- ports ------------------------------------------------------------------

AddrRangeList
Cva6RealCluster::CpuPort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

void
Cva6RealCluster::CpuPort::sendResp(PacketPtr pkt)
{
    panic_if(blocked, "%s: response while another one is blocked", name());
    if (!sendTimingResp(pkt))
        blocked = pkt;
}

Tick
Cva6RealCluster::CpuPort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6RealCluster only supports timing mode.");
}

void
Cva6RealCluster::CpuPort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6RealCluster::CpuPort::recvTimingReq(PacketPtr pkt)
{
    if (inst)
        owner->handleFetch(core, pkt);
    else
        owner->handleData(core, pkt);
    return true;
}

void
Cva6RealCluster::CpuPort::recvRespRetry()
{
    PacketPtr pkt = blocked;
    blocked = nullptr;
    sendResp(pkt);
}

bool
Cva6RealCluster::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    panic("Cva6RealCluster sends no timing requests to memory");
}

void
Cva6RealCluster::MemSidePort::recvReqRetry()
{
    panic("Cva6RealCluster: unexpected request retry");
}

void
Cva6RealCluster::MemSidePort::recvRangeChange()
{
    for (auto &p : owner->instPorts)
        if (p->isConnected())
            p->sendRangeChange();
    for (auto &p : owner->dataPorts)
        if (p->isConnected())
            p->sendRangeChange();
}

} // namespace gem5
