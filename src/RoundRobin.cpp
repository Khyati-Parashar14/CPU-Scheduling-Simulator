#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void RoundRobin(vector<Process> &processes, int quantum,
                vector<GanttEntry> &chart)
{
    int n = processes.size();

    if (quantum <= 0)
    {
        cout << "Invalid time quantum!" << endl;
        return;
    }

    chart.clear();

    for (auto &p : processes)
    {
        p.remainingTime = p.burstTime;
    }

    // Store process indices in arrival-time order
    vector<int> order(n);

    for (int i = 0; i < n; i++)
    {
        order[i] = i;
    }

    stable_sort(order.begin(), order.end(),
                [&](int a, int b)
                {
                    return processes[a].arrivalTime <
                           processes[b].arrivalTime;
                });

    queue<int> readyQueue;

    int currentTime = 0;
    int completed = 0;
    int nextProcess = 0;

    while (completed < n)
    {

        // Add processes that have arrived
        while (nextProcess < n &&
               processes[order[nextProcess]].arrivalTime <= currentTime)
        {
            readyQueue.push(order[nextProcess]);
            nextProcess++;
        }

        // If no process is ready, CPU remains idle
        if (readyQueue.empty())
        {
            int nextArrival = processes[order[nextProcess]].arrivalTime;

            chart.push_back({0, currentTime, nextArrival});
            currentTime = nextArrival;
            continue;
        }

        int idx = readyQueue.front();
        readyQueue.pop();

        int startTime = currentTime;

        int executionTime = min(
            quantum,
            processes[idx].remainingTime);

        currentTime += executionTime;
        processes[idx].remainingTime -= executionTime;

        // Record this execution in the Gantt Chart
        chart.push_back({processes[idx].pid,
                         startTime,
                         currentTime});

        // Add newly arrived processes
        while (nextProcess < n &&
               processes[order[nextProcess]].arrivalTime <= currentTime)
        {
            readyQueue.push(order[nextProcess]);
            nextProcess++;
        }

        if (processes[idx].remainingTime == 0)
        {

            processes[idx].completionTime = currentTime;

            processes[idx].turnaroundTime =
                currentTime - processes[idx].arrivalTime;

            processes[idx].waitingTime =
                processes[idx].turnaroundTime -
                processes[idx].burstTime;

            completed++;
        }
        else
        {
            // Give the process another turn later
            readyQueue.push(idx);
        }
    }
}