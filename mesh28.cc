#include "ns3/core-module.h"
#include "ns3/network-module.h"
#include "ns3/internet-module.h"
#include "ns3/point-to-point-module.h"
#include "ns3/mobility-module.h"
#include "ns3/netanim-module.h"

using namespace ns3;

int main () {
    NodeContainer nodes;
    nodes.Create (9);

    PointToPointHelper p2p;
    p2p.SetDeviceAttribute ("DataRate", StringValue ("10Mbps"));

    InternetStackHelper internet;
    internet.Install (nodes);

    for (uint32_t i = 0; i < 9; i++) {
        for (uint32_t j = i+1; j < 9; j++) {
            p2p.Install (NodeContainer (nodes.Get(i), nodes.Get(j)));
        }
    }

    MobilityHelper mobility;
    mobility.SetMobilityModel ("ns3::ConstantPositionMobilityModel");
    mobility.Install (nodes);

    AnimationInterface anim ("mesh28.xml");

    for (uint32_t i = 0; i < 9; i++) {
        anim.SetConstantPosition (nodes.Get(i), (i%3)*120, (i/3)*120);
    }

    Simulator::Run ();
    Simulator::Destroy ();
}

