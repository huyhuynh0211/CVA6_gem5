/*
 * Gem5xCVA6 - Cva6L2XBar: L1-to-L2 interconnect of cva6_4core_soc_top.sv.
 *
 * One request port per core tile (L1I and L1D of a tile share it: the RTL core
 * is blocking, so a tile has at most one outstanding L2 request). Requests are
 * registered (visible to the arbiter in the next cycle); one round-robin grant
 * per cycle is forwarded to the L2; responses are routed back to the tile; L2
 * write invalidations (l1_inval_*) are broadcast to the L1Ds of the other
 * tiles.
 */

#ifndef __CVA6_RTL_CVA6_L2_XBAR_HH__
#define __CVA6_RTL_CVA6_L2_XBAR_HH__

#include <memory>
#include <vector>

#include "base/statistics.hh"
#include "cva6_rtl/cva6_gem5_glue.hh"
#include "cva6_rtl/cva6_rtl_model.hh"
#include "mem/port.hh"
#include "params/Cva6L2XBar.hh"
#include "sim/clocked_object.hh"

namespace gem5
{

class Cva6SharedL2;

class Cva6L2XBar : public ClockedObject
{
  public:
    PARAMS(Cva6L2XBar);
    Cva6L2XBar(const Cva6L2XBarParams &p);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;
    void preDumpStats() override;

  private:
    class CpuSidePort : public ResponsePort
    {
      public:
        CpuSidePort(const std::string &n, Cva6L2XBar *o, unsigned core,
                    bool inst)
            : ResponsePort(n), owner(o), core(core), inst(inst) {}
        AddrRangeList getAddrRanges() const override;
      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;
      private:
        Cva6L2XBar *owner;
        unsigned core;
        bool inst;
    };

    class MemSidePort : public RequestPort
    {
      public:
        MemSidePort(const std::string &n, Cva6L2XBar *o)
            : RequestPort(n), owner(o) {}
        bool isSnooping() const override { return true; }
      protected:
        bool recvTimingResp(PacketPtr pkt) override;
        void recvReqRetry() override;
        void recvRangeChange() override;
        void recvTimingSnoopReq(PacketPtr pkt) override;
        void recvFunctionalSnoop(PacketPtr pkt) override {}
      private:
        Cva6L2XBar *owner;
    };

    const unsigned numCores;
    Cva6Gem5Kernel kernel;
    std::vector<std::unique_ptr<CpuSidePort>> instPorts;
    std::vector<std::unique_ptr<CpuSidePort>> dataPorts;
    MemSidePort memSidePort;
    Cva6SharedL2 *l2cache;
    std::vector<PacketPtr> held;
    cva6_rtl::L2ArbiterModel arbiter;

    bool handleRequest(unsigned core, bool inst, PacketPtr pkt);
    void forwardToL2(unsigned core);
    void handleResponse(PacketPtr pkt);
    void handleInvalidation(PacketPtr pkt);

    struct XBarStats : public statistics::Group
    {
        XBarStats(statistics::Group *parent, unsigned num_cores);
        statistics::Vector grants;
        statistics::Scalar busyCycles;
        statistics::Scalar conflictCycles;
        statistics::Scalar blockedCycles;
        statistics::Scalar invalidationBroadcasts;
    } stats;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_L2_XBAR_HH__
