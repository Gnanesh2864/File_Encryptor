#ifndef PROCESS_MANAGEMENT_HPP
#define PROCESS_MANAGEMENT_HPP

#include "Task.hpp"
#include <queue>
#include <memory>

using namespace std;

class ProcessManagement {
public:
    ProcessManagement();                     // Constructor
    bool submitToQueue(unique_ptr<Task> task); // Add task to queue
    void executeTasks();                      // Execute all queued tasks

private:
    queue<unique_ptr<Task>> taskQueue;        // Queue to hold pending tasks
};

#endif
