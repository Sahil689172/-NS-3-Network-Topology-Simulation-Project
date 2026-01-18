# NS-3 Network Topology Simulation Project

A comprehensive NS-3 (Network Simulator 3) project that implements and visualizes five different network topologies. This project demonstrates various network architectures commonly used in computer networking, including mesh, bus, ring, star, and tree topologies.

## 📋 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Network Topologies](#network-topologies)
- [Requirements](#requirements)
- [Installation](#installation)
- [Usage](#usage)
- [Project Structure](#project-structure)
- [Topology Details](#topology-details)
- [Visualization](#visualization)
- [Configuration](#configuration)

## 🎯 Overview

This project provides NS-3 simulation scripts for five fundamental network topologies, each with different characteristics and use cases. The simulations generate NetAnim-compatible XML files for network visualization and analysis.

## ✨ Features

- **Five Network Topologies**: Mesh, Bus, Ring, Star, and Tree
- **NetAnim Visualization**: All topologies generate XML files for visual representation
- **Configurable Parameters**: Data rates, delays, and node positions can be customized
- **Educational Purpose**: Ideal for learning network topology concepts and NS-3 simulation

## 🌐 Network Topologies

### 1. **Mesh Topology** (`mesh28.cc`)
- **Nodes**: 9 nodes
- **Connection**: Fully connected (every node connected to every other node)
- **Link Type**: Point-to-Point
- **Data Rate**: 10 Mbps
- **Layout**: 3x3 grid arrangement
- **Characteristics**: High redundancy, maximum fault tolerance

### 2. **Bus Topology** (`bus28.cc`)
- **Nodes**: 15 nodes
- **Connection**: All nodes connected to a shared bus
- **Link Type**: CSMA (Carrier Sense Multiple Access)
- **Data Rate**: 100 Mbps
- **IP Configuration**: 20.1.0.0/24 network
- **Layout**: Linear arrangement
- **Characteristics**: Simple, cost-effective, but single point of failure

### 3. **Ring Topology** (`ring28.cc`)
- **Nodes**: 15 nodes
- **Connection**: Circular ring (each node connected to two neighbors)
- **Link Type**: Point-to-Point
- **Data Rate**: 5 Mbps
- **Layout**: Circular arrangement using trigonometric positioning
- **Characteristics**: Unidirectional or bidirectional data flow

### 4. **Star Topology** (`star28.cc`)
- **Nodes**: 15 nodes (1 hub + 14 spokes)
- **Connection**: Central hub connected to all other nodes
- **Link Type**: Point-to-Point
- **Data Rate**: 10 Mbps
- **Delay**: 2 ms
- **Layout**: Hub at center, spokes arranged horizontally
- **Characteristics**: Centralized control, easy to manage

### 5. **Tree Topology** (`tree28.cc`)
- **Nodes**: 15 nodes
- **Connection**: Hierarchical tree structure
- **Link Type**: Point-to-Point
- **Data Rate**: 10 Mbps
- **Layout**: Tree-based hierarchical arrangement
- **Characteristics**: Scalable, hierarchical organization

## 📦 Requirements

- **NS-3**: Network Simulator 3 (version 3.30 or later recommended)
- **NetAnim**: For visualizing the network topologies
- **C++ Compiler**: GCC or Clang with C++11 support
- **Build System**: Waf (included with NS-3)

## 🚀 Installation

1. **Install NS-3**:
   ```bash
   # Download NS-3 from https://www.nsnam.org/
   # Extract and build NS-3
   cd ns-3.xx
   ./waf configure
   ./waf build
   ```

2. **Enable Required Modules**:
   Ensure the following NS-3 modules are enabled:
   - `core-module`
   - `network-module`
   - `internet-module`
   - `point-to-point-module`
   - `csma-module`
   - `mobility-module`
   - `netanim-module`

3. **Install NetAnim** (optional, for visualization):
   ```bash
   # NetAnim is typically included with NS-3
   # Or download from: https://www.nsnam.org/wiki/NetAnim
   ```

## 💻 Usage

### Compiling the Simulations

Each topology can be compiled and run independently:

```bash
# Compile mesh topology
g++ -o mesh28 mesh28.cc `pkg-config --cflags --libs ns3-dev`

# Compile bus topology
g++ -o bus28 bus28.cc `pkg-config --cflags --libs ns3-dev`

# Compile ring topology
g++ -o ring28 ring28.cc `pkg-config --cflags --libs ns3-dev`

# Compile star topology
g++ -o star28 star28.cc `pkg-config --cflags --libs ns3-dev`

# Compile tree topology
g++ -o tree28 tree28.cc `pkg-config --cflags --libs ns3-dev`
```

### Running the Simulations

```bash
# Run mesh topology
./mesh28

# Run bus topology
./bus28

# Run ring topology
./ring28

# Run star topology
./star28

# Run tree topology
./tree28
```

### Using NS-3 Waf Build System

If integrated into NS-3's build system:

```bash
# Copy files to ns-3 scratch directory
cp *.cc /path/to/ns-3/scratch/

# Build and run
cd /path/to/ns-3
./waf --run mesh28
./waf --run bus28
./waf --run ring28
./waf --run star28
./waf --run tree28
```

## 📁 Project Structure

```
NS-3/
├── README.md                    # This file
├── mesh28.cc                    # Mesh topology implementation
├── mesh28.xml                   # NetAnim visualization file (generated)
├── bus28.cc                     # Bus topology implementation
├── bus-topo-alt.xml            # Bus topology visualization file
├── ring28.cc                    # Ring topology implementation
├── ring28.xml                   # Ring topology visualization file
├── star28.cc                    # Star topology implementation
├── star28.xml                   # Star topology visualization file
├── tree28.cc                    # Tree topology implementation
├── tree28.xml                   # Tree topology visualization file
├── *.png                        # Topology diagrams and code screenshots
└── NetworkTopologyCreation_ns3 (3).pdf  # Documentation/guide
```

## 🔧 Topology Details

### Mesh Topology (`mesh28.cc`)
- Creates 9 nodes in a fully connected mesh
- Each node connects to all other nodes
- Uses Point-to-Point links with 10 Mbps data rate
- Nodes positioned in a 3x3 grid (120 units apart)

### Bus Topology (`bus28.cc`)
- Creates 15 nodes connected via CSMA bus
- Uses CSMA helper with 100 Mbps data rate
- IP addresses assigned from 20.1.0.0/24 subnet
- Nodes arranged linearly (25 units apart)

### Ring Topology (`ring28.cc`)
- Creates 15 nodes in a circular ring
- Each node connects to its two neighbors
- Last node connects back to first node (closed ring)
- Nodes positioned in a circle using cosine/sine calculations

### Star Topology (`star28.cc`)
- Creates 15 nodes with one central hub (node 0)
- All other nodes connect to the hub
- Point-to-Point links with 10 Mbps and 2ms delay
- Hub at center (200, 200), spokes arranged horizontally

### Tree Topology (`tree28.cc`)
- Creates 15 nodes in a hierarchical tree structure
- Parent-child relationships: node i connects to node (i-1)/2
- Point-to-Point links with 10 Mbps data rate
- Nodes arranged in a grid pattern based on tree levels

## 📊 Visualization

After running each simulation, an XML file is generated that can be opened in NetAnim:

1. **Open NetAnim**
2. **Load XML file**: File → Open → Select the generated `.xml` file
3. **View Animation**: The network topology will be displayed with nodes and links

### Generated Visualization Files:
- `mesh28.xml` - Mesh topology visualization
- `bus-topo.xml` - Bus topology visualization (note: code references `bus-topo.xml` but file is `bus-topo-alt.xml`)
- `ring28.xml` - Ring topology visualization
- `star28.xml` - Star topology visualization
- `tree28.xml` - Tree topology visualization

## ⚙️ Configuration

### Modifying Node Count
Edit the `nodes.Create(N)` line in each file to change the number of nodes.

### Adjusting Data Rates
Modify the `SetDeviceAttribute("DataRate", ...)` line:
```cpp
p2p.SetDeviceAttribute("DataRate", StringValue("10Mbps"));  // Change value here
```

### Changing Node Positions
Modify the `SetConstantPosition` calls in the AnimationInterface section:
```cpp
anim.SetConstantPosition(nodes.Get(i), x, y);  // Adjust x, y coordinates
```

### IP Address Configuration (Bus Topology)
Modify the IP address base in `bus28.cc`:
```cpp
ip.SetBase("20.1.0.0", "255.255.255.0");  // Change network address
```

## 📚 Additional Resources

- [NS-3 Documentation](https://www.nsnam.org/documentation/)
- [NetAnim User Guide](https://www.nsnam.org/wiki/NetAnim)
- [NS-3 Tutorial](https://www.nsnam.org/docs/tutorial/html/)

## 📝 Notes

- The file naming convention uses "28" but actual node counts vary (9 for mesh, 15 for others)
- XML files are generated automatically when simulations run
- All simulations use constant position mobility models (static nodes)
- The bus topology uses CSMA while others use Point-to-Point links

## 🤝 Contributing

Feel free to extend this project by:
- Adding more topologies (hybrid, mesh-star, etc.)
- Implementing dynamic routing protocols
- Adding traffic generation and analysis
- Creating comparison metrics between topologies

## 📄 License

This project is provided for educational purposes. Please refer to NS-3's licensing terms for commercial use.

---

**Author**: Network Simulation Project  
**Purpose**: Educational demonstration of network topologies in NS-3  
**Last Updated**: 2024
