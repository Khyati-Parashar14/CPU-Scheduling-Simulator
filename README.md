# CPU Scheduling Simulator

A C++ project that simulates and demonstrates four popular CPU scheduling algorithms: FCFS, SJF, Round Robin, and Priority Scheduling.

The project calculates process scheduling statistics and generates a Gantt Chart to visualize CPU execution.

## Features

- Implements four CPU scheduling algorithms.
- Accepts process arrival time, burst time, and priority.
- Supports configurable time quantum for Round Robin.
- Generates a Gantt Chart.
- Calculates Completion Time, Waiting Time, and Turnaround Time.
- Calculates average Waiting Time and Turnaround Time.
- Handles CPU idle time.
- Includes test source files for scheduling algorithms.

## Algorithms Implemented

| Algorithm           | Scheduling Type | Description                                                  |
| ------------------- | --------------- | ------------------------------------------------------------ |
| FCFS                | Non-preemptive  | Executes processes in arrival order.                         |
| SJF                 | Non-preemptive  | Executes the available process with the shortest burst time. |
| Round Robin         | Preemptive      | Gives each process a fixed CPU time quantum.                 |
| Priority Scheduling | Non-preemptive  | Executes the available process with the highest priority.    |

**Note:** A smaller priority number represents a higher priority in this implementation.

## Technologies Used

- C++
- C++17
- GCC / MinGW
- Visual Studio Code
- Git and GitHub

## Project Structure

```text
CPU-Scheduling-Simulator/
│
├── include/
│   ├── Calculations.h
│   ├── GanttChart.h
│   ├── Process.h
│   └── Scheduler.h
│
├── src/
│   ├── FCFS.cpp
│   ├── Priority.cpp
│   ├── Process.cpp
│   ├── RoundRobin.cpp
│   ├── Scheduler.cpp
│   └── SJF.cpp
│
├── tests/
│   ├── test_fcfs.cpp
│   ├── test_priority.cpp
│   ├── test_round_robin.cpp
│   └── test_sjf.cpp
│
├── utils/
│   ├── Calculations.cpp
│   ├── GanttChart.cpp
│   └── Input.cpp
│
├── main.cpp
├── Makefile
└── README.md
```

## Scheduling Formulas

**Completion Time (CT):**

Time at which a process finishes execution.

**Turnaround Time (TAT):**

`TAT = CT - AT`

**Waiting Time (WT):**

`WT = TAT - BT`

**Average Waiting Time:**

`Average WT = Total Waiting Time / Number of Processes`

**Average Turnaround Time:**

`Average TAT = Total Turnaround Time / Number of Processes`

## How to Run

### Prerequisites

- C++ compiler supporting C++17.
- Visual Studio Code (recommended).
- GCC / MinGW compiler.

### 1. Clone the Repository

```bash
git clone https://github.com/Khyati-Parashar14/CPU-Scheduling-Simulator.git
```

### 2. Open the Project Directory

```bash
cd CPU-Scheduling-Simulator
```

### 3. Compile the Project

```bash
g++ -std=c++17 -Iinclude main.cpp src/*.cpp utils/*.cpp -o CPU_Simulator
```

### 4. Run the Project

**Windows PowerShell:**

```powershell
.\CPU_Simulator.exe
```

**Linux / macOS:**

```bash
./CPU_Simulator
```

## How to Use

1. Run the program.
2. Enter the number of processes.
3. Enter arrival time, burst time, and priority for each process.
4. Select a scheduling algorithm.
5. Enter the time quantum if using Round Robin.
6. View the scheduling statistics and Gantt Chart.

## Data Structures Used

| Data Structure / Concept | Purpose                                   |
| ------------------------ | ----------------------------------------- |
| Structure                | Stores process information.               |
| Vector                   | Stores processes and Gantt Chart entries. |
| Queue                    | Manages the ready queue in Round Robin.   |
| Sorting                  | Arranges processes by arrival time.       |
| Functions                | Provides modular implementation.          |

## Learning Outcomes

- Understanding CPU scheduling algorithms.
- Implementing DSA concepts using C++.
- Understanding process management.
- Calculating scheduling performance metrics.
- Working with modular C++ programs.
- Using Git and GitHub for version control.

## Future Improvements

- Add a graphical user interface.
- Add visual Gantt Chart representation.
- Compare the performance of all scheduling algorithms.
- Implement Preemptive SJF and Multilevel Queue Scheduling.
- Add more automated tests.

## Author

**Khyati Parashar**

GitHub: [Khyati-Parashar14](https://github.com/Khyati-Parashar14)

## Project Repository

[CPU Scheduling Simulator](https://github.com/Khyati-Parashar14/CPU-Scheduling-Simulator)

---

If you find this project useful, consider giving it a ⭐ on GitHub!
