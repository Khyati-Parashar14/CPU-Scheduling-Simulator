#include <iostream>
#include <vector>

#include "include/Process.h"
#include "include/Scheduler.h"
#include "include/GanttChart.h"

using namespace std;

int main()
{
    int n, choice;

    cout << "===== CPU SCHEDULING SIMULATOR =====\n";

    cout << "\nEnter number of processes: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number of processes!\n";
        return 0;
    }

    vector<Process> processes(n);
    vector<GanttEntry> chart;

    // Input process details
    for (int i = 0; i < n; i++)
    {

        cout << "\nEnter details for Process " << i + 1 << "\n";

        processes[i].pid = i + 1;

        cout << "Arrival Time: ";
        cin >> processes[i].arrivalTime;

        cout << "Burst Time: ";
        cin >> processes[i].burstTime;

        cout << "Priority: ";
        cin >> processes[i].priority;

        if (processes[i].arrivalTime < 0 ||
            processes[i].burstTime <= 0)
        {
            cout << "Invalid process details!\n";
            return 0;
        }

        processes[i].remainingTime = processes[i].burstTime;
    }

    // Algorithm selection menu
    cout << "\n===== SELECT SCHEDULING ALGORITHM =====\n";
    cout << "1. First Come First Serve (FCFS)\n";
    cout << "2. Shortest Job First (SJF)\n";
    cout << "3. Round Robin (RR)\n";
    cout << "4. Priority Scheduling\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice)
    {

    case 1:
        FCFS(processes, chart);
        break;

    case 2:
        SJF(processes, chart);
        break;

    case 3:
    {
        int quantum;
        cout << "Enter Time Quantum: ";
        cin >> quantum;

        if (quantum <= 0)
        {
            cout << "Invalid time quantum!\n";
            return 0;
        }

        RoundRobin(processes, quantum, chart);
        break;
    }

    case 4:
        PriorityScheduling(processes, chart);
        break;

    default:
        cout << "Invalid choice!\n";
        return 0;
    }

    // Display results
    displayProcesses(processes);

    calculateStatistics(processes);

    displayGanttChart(chart);

    return 0;
}