#include "processmanagement.hpp"
#include "../encryptDecrypt/cryption.hpp"
#include <iostream>
#include <cstring>

using namespace std;

ProcessManagement::ProcessManagement() {}

bool ProcessManagement::submitToQueue(unique_ptr<Task> task) {
    taskQueue.push(move(task));
    return true;
}

void ProcessManagement::executeTasks() {
    while (!taskQueue.empty()) {
        std::unique_ptr<Task> taskToExecute = std::move(taskQueue.front());
        taskQueue.pop();
        std::cout << "Executing task: " << taskToExecute->toString() << std::endl;
        executeCryption(taskToExecute->toString()); // run directly
    

        /*
        // --- Optional: Run each task in a child process (asynchronous) ---
        int pid = fork();

        if (pid == 0) {
            // Child process
            string taskStr = taskToExecute->toString();
            char* args[3];
            args[0] = strdup("./cryption");       // Path to executable
            args[1] = strdup(taskStr.c_str());    // Task string as argument
            args[2] = nullptr;

            execv("./cryption", args);            // Replace process image
            cerr << "Error executing cryption" << endl;
            exit(1);
        } 
        else if (pid > 0) {
            // Parent process — wait for child to finish
            int status;
            waitpid(pid, &status, 0);
        } 
        else {
            cerr << "Fork failed" << endl;
            exit(1);
        }
        */
    }
}
