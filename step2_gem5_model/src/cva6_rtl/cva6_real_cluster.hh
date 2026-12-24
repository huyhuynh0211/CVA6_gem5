/*
 * Gem5xCVA6 - Cva6RealCluster: the cluster of cva6_real_model.hh as a gem5
 * object, between the four RiscvTimingSimpleCPUs and the memory bus.
 *
 * It takes the place of Cva6CoreTiming, the L1 caches and Cva6L2XBar of the
 * core-tile configuration and drives the model of the Cva6SharedL2 object. A
 * fetch of cpu[i] is answered in the cycle in which the model issues that
 * instruction; loads and stores are answered in the same tick (the model
 * knows the timing), an AMO in the cycle of its L2 write grant. Stores reach
 * the memory when the L2 grants them; until then the loads of the same core
 * get them from the model.
 */

#ifndef __CVA6_RTL_CVA6_REAL_CLUSTER_HH__
#define __CVA6_RTL_CVA6_REAL_CLUSTER_HH__

#include <memory>
#include <string>
#include <vector>

#include "base/statistics.hh"
#include "cva6_rtl/cva6_real_model.hh"
#include "mem/port.hh"
#include "params/Cva6RealCluster.hh"
#include "sim/clocked_object.hh"
#include "sim/eventq.hh"

namespace gem5
{

class System;
class Cva6SharedL2;
class Cva6SocMonitor;

class Cva6RealCluster : public ClockedObject, public cva6_rtl::ClusterHost
{
  public:
    PARAMS(Cva6RealCluster);
    Cva6RealCluster(const Cva6RealClusterParams &p);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;
    void startup() override;
    void preDumpStats() override;

    uint64_t instret(unsigned c) { return model.cpu(c).instret(); }
    const cva6_rtl::L1Stats &l1d(unsigned c) { return model.cpu(c).l1d().stats; }

    // cva6_rtl::ClusterHost
    uint32_t fetchWord(uint64_t pc) override;
    uint64_t readMem(uint64_t addr, unsigned size) override;
    uint64_t readReg(unsigned core, unsigned r) override;
    void execute(unsigned core) override;
    void writeMem(unsigned core, uint64_t addr, uint64_t data,
                  uint8_t be) override;
    void doAmo(unsigned core) override;

  private:
    class CpuPort : public ResponsePort
    {
      public:
        CpuPort(const std::string &n, Cva6RealCluster *o, unsigned c, bool i)
            : ResponsePort(n), owner(o), core(c), inst(i) {}
        AddrRangeList getAddrRanges() const override;
        void sendResp(PacketPtr pkt);
      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;
      private:
        Cva6RealCluster *owner;
        const unsigned core;
        const bool inst;
        PacketPtr blocked = nullptr;
    };

    class MemSidePort : public RequestPort
    {
      public:
        MemSidePort(const std::string &n, Cva6RealCluster *o)
            : RequestPort(n), owner(o) {}
      protected:
        bool recvTimingResp(PacketPtr pkt) override;
        void recvReqRetry() override;
        void recvRangeChange() override;
      private:
        Cva6RealCluster *owner;
    };

    /** What the CPU of one core is doing. */
    struct CpuState
    {
        PacketPtr fetch = nullptr;      // waits until the model issues it
        PacketPtr amo = nullptr;        // waits for the L2 write grant
        bool running = false;           // executing, info not complete yet
        cva6_rtl::ExecInfo info;
    };

    System *system;
    RequestorID requestorId;
    Cva6SocMonitor *monitor;
    cva6_rtl::Cva6Cluster model;
    std::vector<std::unique_ptr<CpuPort>> instPorts, dataPorts;
    MemSidePort memSidePort;
    std::vector<CpuState> cpu;
    EventFunctionWrapper tickEvent;

    void tick();
    void handleFetch(unsigned c, PacketPtr pkt);
    void handleData(unsigned c, PacketPtr pkt);
    void functional(Addr addr, uint8_t *buf, unsigned size, bool write);

    struct ClusterStats : public statistics::Group
    {
        ClusterStats(statistics::Group *parent, unsigned cores);
        statistics::Vector instret;
        statistics::Vector branches;
        statistics::Vector mispredicts;
        statistics::Vector l1iReads;
        statistics::Vector l1iMisses;
        statistics::Vector l1dReads;
        statistics::Vector l1dReadMisses;
        statistics::Vector l1dWrites;
        statistics::Vector amos;
    } stats;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_REAL_CLUSTER_HH__
