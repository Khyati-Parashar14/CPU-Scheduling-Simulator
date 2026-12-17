#include <iostream>
#include <vector>
#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void PriorityScheduling(vector<Process> &processes,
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

        // Find the highest-priority process that has arrived
        for (int i = 0; i < n; i++)
        {

            if (!done[i] &&
                processes[i].arrivalTime <= currentTime)
            {

                // Smaller priority number means higher priority
                if (idx == -1 ||
                    processes[i].priority < processes[idx].priority)
                {
                    idx = i;
                }
            }
        }

        // No process has arrived yet
        if (idx == -1)
        {

            int nextArrival = -1;

            for (int i = 0; i < n; i++)
            {

                if (!done[i] &&
                    (nextArrival == -1 ||
                     processes[i].arrivalTime < nextArrival))
                {

                    nextArrival = processes[i].arrivalTime;
                }
            }

            chart.push_back({0, currentTime, nextArrival});
            currentTime = nextArrival;
            continue;
        }

        int startTime = currentTime;

        // Execute selected process completely
        currentTime += processes[idx].burstTime;

        chart.push_back({processes[idx].pid,
                         startTime,
                         currentTime});

        processes[idx].completionTime = currentTime;

        processes[idx].turnaroundTime =
            currentTime - processes[idx].arrivalTime;

        processes[idx].waitingTime =
            processes[idx].turnaroundTime -
            processes[idx].burstTime;

        processes[idx].remainingTime = 0;

        done[idx] = true;
        completed++;
    }
}
