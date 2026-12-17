
#include <iostream>
#include <vector>

#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void SJF(vector<Process> &processes,
         vector<GanttEntry> &chart)
{
    int n = processes.size();

    int completed = 0;
    int currentTime = 0;

    vector<bool> done(n, false);

    chart.clear();

    while (completed < n)
    {
        int idx = -1;

        // Find the shortest available process
        for (int i = 0; i < n; i++)
        {
            if (!done[i] &&
                processes[i].arrivalTime <= currentTime)
            {
                if (idx == -1 ||
                    processes[i].burstTime <
                        processes[idx].burstTime)
                {
                    idx = i;
                }
            }
        }

        // Handle CPU idle time
        if (idx == -1)
        {
            int nextArrival = -1;

            for (int i = 0; i < n; i++)
            {
                if (!done[i] &&
                    (nextArrival == -1 ||
                     processes[i].arrivalTime <
                         nextArrival))
                {
                    nextArrival = processes[i].arrivalTime;
                }
            }

            chart.push_back(
                {0, currentTime, nextArrival});

            currentTime = nextArrival;
            continue;
        }

        // Record starting time
        int startTime = currentTime;

        // Execute selected process
        currentTime += processes[idx].burstTime;

        // Record Gantt chart entry
        chart.push_back(
            {processes[idx].pid, startTime, currentTime});

        // Calculate completion time
        processes[idx].completionTime = currentTime;

        // Calculate turnaround time
        processes[idx].turnaroundTime =
            currentTime - processes[idx].arrivalTime;

        // Calculate waiting time
        processes[idx].waitingTime =
            processes[idx].turnaroundTime -
            processes[idx].burstTime;

        processes[idx].remainingTime = 0;

        done[idx] = true;
        completed++;
    }
}
