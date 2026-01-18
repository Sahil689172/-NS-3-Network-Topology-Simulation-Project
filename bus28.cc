#include "ns3/core-module.h"
#include "ns3/network-module.h"
#include "ns3/internet-module.h"
#include "ns3/csma-module.h"
#include "ns3/netanim-module.h"

using namespace ns3;

int main () {
    NodeContainer nodes;
    nodes.Create (15);

    CsmaHelper csma;
    csma.SetChannelAttribute ("DataRate", StringValue ("100Mbps"));

    NetDeviceContainer dev = csma.Install (nodes);

    InternetStackHelper internet;
    internet.Install (nodes);

    Ipv4AddressHelper ip;
    ip.SetBase ("20.1.0.0", "255.255.255.0");
    ip.Assign (dev);

    AnimationInterface anim ("bus-topo.xml");

    for (uint32_t i = 0; i < 15; i++)
        anim.SetConstantPosition (nodes.Get(i), i*25, 80);

    Simulator::Run ();
    Simulator::Destroy ();
}
