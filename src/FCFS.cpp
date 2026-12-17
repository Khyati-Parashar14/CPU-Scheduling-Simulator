
#include <iostream>
#include <vector>
#include <algorithm>

#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void FCFS(vector<Process> &processes,
          vector<GanttEntry> &chart)
{
    // Sort processes according to arrival time
    stable_sort(processes.begin(), processes.end(),
                [](const Process &a, const Process &b)
                {
                    return a.arrivalTime < b.arrivalTime;
                });

    int currentTime = 0;

    chart.clear();

    for (auto &p : processes)
    {
        // Handle CPU idle time
        if (currentTime < p.arrivalTime)
        {
            chart.push_back(
                {0, currentTime, p.arrivalTime});

            currentTime = p.arrivalTime;
        }

        // Record process start time
        int startTime = currentTime;

        // Execute process
        currentTime += p.burstTime;

        // Store Gantt chart entry
        chart.push_back(
            {p.pid, startTime, currentTime});

        // Calculate completion time
        p.completionTime = currentTime;

        // Calculate turnaround time
        p.turnaroundTime =
            p.completionTime - p.arrivalTime;

        // Calculate waiting time
        p.waitingTime =
            p.turnaroundTime - p.burstTime;

        p.remainingTime = 0;
    }
}
