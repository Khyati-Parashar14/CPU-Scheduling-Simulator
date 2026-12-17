

#pragma once

struct Process
{
    int pid;
    int arrivalTime;
    int burstTime;
    int priority;

    int completionTime;
    int waitingTime;
    int turnaroundTime;

    int remainingTime;
};

struct GanttEntry
{
    int pid;
    int startTime;
    int endTime;
};
