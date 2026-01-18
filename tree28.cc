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

    InternetStackHelper internet;
    internet.Install (nodes);

    for (uint32_t i = 1; i < 15; i++) {
        p2p.Install (NodeContainer (nodes.Get((i-1)/2), nodes.Get(i)));
    }

    MobilityHelper mobility;
    mobility.SetMobilityModel ("ns3::ConstantPositionMobilityModel");
    mobility.Install (nodes);

    AnimationInterface anim ("tree28.xml");

    for (uint32_t i = 0; i < 15; i++) {
        anim.SetConstantPosition (nodes.Get(i), (i%4)*100, (i/4)*80);
    }

    Simulator::Run ();
    Simulator::Destroy ();
}
