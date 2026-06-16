# Cloud Video Rendering Job Scheduler

## Overview

The Cloud Video Rendering Job Scheduler is a C++ console-based application that simulates the core operations of a cloud rendering farm. The system demonstrates the practical implementation of Data Structures and Algorithms (DSA) for managing assets, rendering queues, servers, workload balancing, network routing, and rollback operations.

This project was developed as a DSA Case Study to showcase how various data structures can be applied to solve real-world cloud computing and video rendering challenges.

---

# Problem Statement

Large video production studios use distributed render farms to process thousands of rendering tasks. Efficient management of assets, rendering queues, server allocation, and workload distribution is essential for minimizing rendering time and maximizing hardware utilization.

The system should provide:

* Disk-optimized asset management
* Reliable rollback of lighting changes
* Sequential frame processing
* Fast server identification
* Priority-based frame handling
* Network-aware asset transfer
* Balanced workload distribution

---

# Features

## 1. Asset Directory Management

Stores and organizes video rendering assets.

Operations:

* Add Asset
* Display Asset Directory

Data Structure Used:

* `map<string, Asset>`

Purpose:

* Maintains assets in sorted order.
* Enables efficient insertion and retrieval.

---

## 2. Lighting Rollback System

Tracks lighting configuration changes and supports undo functionality.

Operations:

* Save Lighting Change
* Undo Previous Change

Data Structure Used:

* `stack<string>`

Purpose:

* Follows Last-In-First-Out (LIFO) behavior.
* Allows reliable rollback of recent modifications.

---

## 3. Frame Rendering Queue

Manages frames waiting for rendering.

Operations:

* Add Frame
* Process Frame

Data Structure Used:

* `queue<int>`

Purpose:

* Processes frames in First-In-First-Out (FIFO) order.

---

## 4. Server Directory

Stores render servers and enables quick lookup.

Operations:

* Register Server
* Find Server by ID

Data Structure Used:

* `unordered_map<int,string>`

Purpose:

* Provides average O(1) lookup performance.

---

## 5. Complexity-Based Frame Scheduling

Processes the most computationally expensive frames first.

Operations:

* Add Frame Complexity
* Process Highest Complexity Frame

Data Structure Used:

* `priority_queue<Frame>`

Purpose:

* Automatically prioritizes frames based on complexity.

---

## 6. Render Farm Network Routing

Represents connections between render nodes and calculates optimal transfer routes.

Operations:

* Show Render Farm Network
* Find Fastest Asset Transfer Route

Data Structures Used:

* Graph (Adjacency List)
* Priority Queue

Algorithm Used:

* Dijkstra's Shortest Path Algorithm

Purpose:

* Determines minimum transfer time between nodes.

---

## 7. Workload Balancing System

Distributes jobs among workers based on current load.

Operations:

* Assign Rendering Job

Data Structure Used:

* Min Heap (Priority Queue)

Purpose:

* Selects the least-loaded worker.
* Maintains balanced workload distribution.

---

# Data Structures Used

| Data Structure | Application           |
| -------------- | --------------------- |
| Map            | Asset Directory       |
| Stack          | Lighting Rollback     |
| Queue          | Frame Rendering Queue |
| Unordered Map  | Server Lookup         |
| Priority Queue | Complexity Scheduling |
| Graph          | Render Farm Network   |
| Min Heap       | Workload Balancing    |
| Vector         | Graph Adjacency List  |

---

# Algorithms Used

## Dijkstra's Algorithm

Used to determine the fastest asset transfer path between render farm nodes.

Time Complexity:
O((V + E) log V)

---

## Heap-Based Scheduling

Used for:

* Frame complexity prioritization
* Worker workload balancing

Time Complexity:
O(log n)

---

## Hash-Based Searching

Used in server lookup.

Time Complexity:
Average O(1)

---

# Menu Operations

```text
1. Add Asset
2. Show Assets
3. Lighting Change
4. Undo Lighting
5. Add Frame Queue
6. Process Frame Queue
7. Add Server
8. Find Server
9. Add Complexity Frame
10. Process Highest Complexity
11. Show Render Farm Map
12. Fastest Asset Transfer
13. Assign Workload
0. Exit
```

# Project Architecture

```text
Cloud Video Rendering Job Scheduler
│
├── Asset Directory
│     └── Map
│
├── Lighting Undo System
│     └── Stack
│
├── Render Queue
│     └── Queue
│
├── Server Directory
│     └── Unordered Map
│
├── Complexity Scheduler
│     └── Priority Queue
│
├── Render Farm Graph
│     └── Dijkstra Algorithm
│
└── Workload Coordinator
      └── Min Heap
```

# Time Complexity Analysis

| Operation                  | Complexity     |
| -------------------------- | -------------- |
| Add Asset                  | O(log n)       |
| Display Assets             | O(n)           |
| Lighting Change            | O(1)           |
| Undo Lighting              | O(1)           |
| Add Frame                  | O(1)           |
| Process Frame              | O(1)           |
| Add Server                 | O(1) Average   |
| Find Server                | O(1) Average   |
| Add Complexity Frame       | O(log n)       |
| Process Highest Complexity | O(log n)       |
| Assign Job                 | O(log n)       |
| Dijkstra Shortest Path     | O((V+E) log V) |

# Compilation

## Linux / macOS

```bash
g++ main.cpp -o renderfarm
./renderfarm
```

## Windows

```bash
g++ main.cpp -o renderfarm.exe
renderfarm.exe
```

# Learning Outcomes

This project demonstrates:

* Practical implementation of STL containers
* Queue-based scheduling systems
* Stack-based rollback mechanisms
* Hash table searching
* Heap-based priority scheduling
* Graph representation and traversal
* Dijkstra's shortest path algorithm
* Load balancing strategies
* Object-Oriented Programming in C++

# Future Enhancements

* Multi-threaded rendering simulation
* GPU resource allocation
* Real-time monitoring dashboard
* Database integration
* Distributed render clusters
* Cloud deployment support
* Asset dependency management
* Render job analytics

# Conclusion

The Cloud Video Rendering Job Scheduler successfully models the core operations of a cloud rendering environment using efficient Data Structures and Algorithms. By integrating maps, stacks, queues, heaps, hash tables, and graph algorithms, the system achieves optimized scheduling, fast server lookup, reliable rollback functionality, and intelligent workload distribution.

# Author

Sarvesh Yadav

DSA Case Study Project

Cloud Video Rendering Job Scheduler
