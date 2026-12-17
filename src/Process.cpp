
#include <iostream>
#include <vector>

#include "../include/Process.h"
#include "../include/Scheduler.h"

using namespace std;

void displayProcesses(const vector<Process> &processes)
{
    cout << "\nProcess Details\n";

    cout << "PID\tAT\tBT\tPriority\n";

    for (const auto &p : processes)
    {
        cout << "P" << p.pid << "\t"
             << p.arrivalTime << "\t"
             << p.burstTime << "\t"
             << p.priority << endl;
    }
}
