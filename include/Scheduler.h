#pragma once

#include <vector>
#include "Process.h"

using namespace std;

void FCFS(vector<Process> &processes, vector<GanttEntry> &chart);

void SJF(vector<Process> &processes, vector<GanttEntry> &chart);

void RoundRobin(vector<Process> &processes, int quantum,
                vector<GanttEntry> &chart);

void PriorityScheduling(vector<Process> &processes,
                        vector<GanttEntry> &chart);

void displayProcesses(const vector<Process> &processes);

void calculateStatistics(const vector<Process> &processes);