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
    p2p.SetDeviceAttribute ("DataRate", StringValue ("5Mbps"));

    InternetStackHelper internet;
    internet.Install (nodes);

    for (uint32_t i = 0; i < 14; i++) {
        p2p.Install (NodeContainer (nodes.Get(i), nodes.Get(i+1)));
    }
    p2p.Install (NodeContainer (nodes.Get(14), nodes.Get(0)));

    MobilityHelper mobility;
    mobility.SetMobilityModel ("ns3::ConstantPositionMobilityModel");
    mobility.Install (nodes);

    AnimationInterface anim ("ring28.xml");

    for (uint32_t i = 0; i < 15; i++) {
        anim.SetConstantPosition (nodes.Get(i),
            200 + 120*cos(2*M_PI*i/15),
            200 + 120*sin(2*M_PI*i/15));
    }

    Simulator::Run ();
    Simulator::Destroy ();
}

