
#include <iostream>
#include <vector>

#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void calculateStatistics(const vector<Process> &processes)
{
    double totalWaitingTime = 0;
    double totalTurnaroundTime = 0;

    cout << "\nProcess Statistics\n";

    cout << "PID\tCT\tTAT\tWT\n";

    for (const auto &p : processes)
    {
        cout << "P" << p.pid << "\t"
             << p.completionTime << "\t"
             << p.turnaroundTime << "\t"
             << p.waitingTime << endl;

        totalWaitingTime += p.waitingTime;
        totalTurnaroundTime += p.turnaroundTime;
    }

    int n = processes.size();

    if (n > 0)
    {
        cout << "\nAverage Waiting Time: "
             << totalWaitingTime / n;

        cout << "\nAverage Turnaround Time: "
             << totalTurnaroundTime / n << endl;
    }
}
