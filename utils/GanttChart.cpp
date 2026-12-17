
#include <iostream>
#include <vector>

#include "../include/GanttChart.h"

using namespace std;

void displayGanttChart(const vector<GanttEntry> &chart)
{
    cout << "\nGANTT CHART\n\n";

    if (chart.empty())
    {
        cout << "No execution data available.\n";
        return;
    }

    cout << "|";

    for (const auto &entry : chart)
    {
        if (entry.pid == 0)
            cout << " IDLE |";
        else
            cout << " P" << entry.pid << " |";
    }

    cout << "\n";

    cout << chart[0].startTime;

    for (const auto &entry : chart)
    {
        cout << "\t" << entry.endTime;
    }

    cout << "\n";
}
