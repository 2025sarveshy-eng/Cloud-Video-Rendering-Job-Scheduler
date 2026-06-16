# 🎬 Cloud Video Rendering Job Scheduler

A Data Structures and Algorithms (DSA) based C++ application that simulates a cloud rendering farm for managing video rendering jobs, rendering assets, server resources, workload distribution, and rendering dependencies.

---

## 📖 Overview

Modern cloud rendering platforms process thousands of rendering tasks daily. Efficient scheduling and resource management are critical for reducing rendering time and maximizing server utilization.

The Cloud Video Rendering Job Scheduler demonstrates how various data structures and algorithms can be used to solve real-world cloud rendering challenges such as:

* Asset management
* Frame scheduling
* Server tracking
* Rollback operations
* Workload balancing
* Network routing
* Priority-based execution

---

## 🎯 Objectives

* Maintain a disk-optimized asset directory.
* Schedule rendering jobs efficiently.
* Support sequential frame rendering queues.
* Enable quick rendering server identification.
* Maintain reliable rollback for lighting configurations.
* Optimize rendering task execution.
* Demonstrate practical applications of Data Structures and Algorithms.

---

## 🏗️ System Architecture

```text
                 Cloud Video Rendering Job Scheduler
                                │
 ┌─────────────────────────────────────────────────────────┐
 │                    Core Components                      │
 └─────────────────────────────────────────────────────────┘

        ┌──────────────┐
        │ Asset Manager│
        └──────┬───────┘
               │
             Map

        ┌──────────────┐
        │ Undo System  │
        └──────┬───────┘
               │
             Stack

        ┌──────────────┐
        │ Render Queue │
        └──────┬───────┘
               │
             Queue

        ┌──────────────┐
        │ Server Lookup│
        └──────┬───────┘
               │
         Unordered Map

        ┌──────────────┐
        │ Job Priority │
        └──────┬───────┘
               │
        Priority Queue

        ┌──────────────┐
        │ Render Graph │
        └──────┬───────┘
               │
       Dijkstra Algorithm

        ┌──────────────┐
        │ Load Balancer│
        └──────┬───────┘
               │
            Min Heap
```

---

## 🚀 Features

### 📂 Asset Directory Management

Stores rendering assets and organizes them efficiently.

**Operations**

* Add Asset
* Display Assets

**DSA Used**

* `map`

---

### 💡 Lighting Rollback System

Stores previous lighting configurations and supports undo operations.

**Operations**

* Save Lighting State
* Undo Lighting Change

**DSA Used**

* `stack`

---

### 🎞️ Frame Rendering Queue

Maintains sequential rendering order.

**Operations**

* Add Frame
* Process Frame

**DSA Used**

* `queue`

---

### 🖥️ Server Management

Provides fast server registration and lookup.

**Operations**

* Add Server
* Find Server

**DSA Used**

* `unordered_map`

---

### ⚡ Complexity-Based Frame Scheduling

Processes the most computationally expensive frames first.

**Operations**

* Add Complexity Frame
* Process Highest Complexity Frame

**DSA Used**

* `priority_queue`

---

### 🌐 Render Farm Network

Represents rendering nodes and transfer paths.

**Operations**

* Display Network Topology
* Find Fastest Asset Transfer

**DSA Used**

* Graph (Adjacency List)
* Priority Queue

**Algorithm**

* Dijkstra's Shortest Path

---

### ⚖️ Workload Coordinator

Assigns jobs to the least-loaded worker.

**Operations**

* Assign Workload

**DSA Used**

* Min Heap

---

## 📚 Data Structures Implemented

| Data Structure | Application            |
| -------------- | ---------------------- |
| Map            | Asset Directory        |
| Stack          | Lighting Rollback      |
| Queue          | Frame Scheduling       |
| Unordered Map  | Server Lookup          |
| Priority Queue | Complexity Scheduling  |
| Graph          | Render Farm Network    |
| Min Heap       | Workload Balancing     |
| Vector         | Adjacency List Storage |

---

## 🧠 Algorithms Used

### Dijkstra's Algorithm

Finds the shortest transfer path between rendering nodes.

**Complexity**

O((V + E) log V)

### Heap-Based Scheduling

Used for:

* Complexity frame scheduling
* Worker workload balancing

**Complexity**

O(log n)

### Hash-Based Searching

Used for server lookup.

**Complexity**

O(1) Average

---

## 📋 Menu Operations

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

---

## ⏱️ Time Complexity Analysis

| Operation                  | Complexity       |
| -------------------------- | ---------------- |
| Add Asset                  | O(log n)         |
| Display Assets             | O(n)             |
| Lighting Change            | O(1)             |
| Undo Lighting              | O(1)             |
| Add Frame                  | O(1)             |
| Process Frame              | O(1)             |
| Add Server                 | O(1)             |
| Find Server                | O(1)             |
| Add Complexity Frame       | O(log n)         |
| Process Highest Complexity | O(log n)         |
| Assign Workload            | O(log n)         |
| Dijkstra Shortest Path     | O((V + E) log V) |

---

## 🛠️ Technologies Used

* C++
* Standard Template Library (STL)
* Object-Oriented Programming (OOP)
* Data Structures & Algorithms

---

## ▶️ Compilation & Execution

### Linux / macOS

```bash
g++ main.cpp -o renderfarm
./renderfarm
```

### Windows

```bash
g++ main.cpp -o renderfarm.exe
renderfarm.exe
```

---

## 📈 Results

The system successfully:

* Manages rendering assets efficiently.
* Processes rendering jobs sequentially.
* Supports rollback functionality.
* Provides instant server identification.
* Prioritizes high-complexity rendering jobs.
* Calculates optimal asset transfer paths.
* Balances workloads among workers.
* Demonstrates practical implementation of multiple DSA concepts.

---

## 🎓 Learning Outcomes

This project demonstrates:

* Real-world use of DSA concepts.
* Efficient scheduling mechanisms.
* Resource allocation strategies.
* Graph-based routing algorithms.
* Heap-based optimization.
* STL container implementation.
* Modular Object-Oriented Design.

---

## 🔮 Future Enhancements

* Database Integration
* Multi-User Support
* Distributed Rendering Nodes
* Real-Time Monitoring Dashboard
* Cloud Deployment
* GPU Resource Scheduling
* Web-Based User Interface

---

## 👨‍💻 Author

**Sarvesh Yadav**
B.Tech – School of Future Tech
ITM Skills University

---
