#include "ns3/core-module.h"
#include "ns3/network-module.h"
#include "ns3/internet-module.h"
#include "ns3/point-to-point-module.h"
#include "ns3/mobility-module.h"
#include "ns3/netanim-module.h"

using namespace ns3;

int main () {
    NodeContainer nodes;
    nodes.Create (15);

    PointToPointHelper p2p;
    p2p.SetDeviceAttribute ("DataRate", StringValue ("10Mbps"));
    p2p.SetChannelAttribute ("Delay", StringValue ("2ms"));

    InternetStackHelper internet;
    internet.Install (nodes);

    for (uint32_t i = 1; i < 15; i++) {
        NodeContainer pair (nodes.Get(0), nodes.Get(i));
        p2p.Install (pair);
    }

    MobilityHelper mobility;
    mobility.SetMobilityModel ("ns3::ConstantPositionMobilityModel");
    mobility.Install (nodes);

    AnimationInterface anim ("star28.xml");

    anim.SetConstantPosition (nodes.Get(0), 200, 200);
    for (uint32_t i = 1; i < 15; i++) {
        anim.SetConstantPosition (nodes.Get(i), 200 + i*20, 300);
    }

    Simulator::Run ();
    Simulator::Destroy ();
}
