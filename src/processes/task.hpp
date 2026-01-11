#ifndef TASK_HPP
#define TASK_HPP

#include "../filehandling/IO.hpp"
#include <fstream>
#include <string>
#include <sstream>
#include <stdexcept>

using namespace std;

enum class Action {
    ENCRYPT,
    DECRYPT
};

struct Task {
    string filePath;
    fstream f_stream;
    Action action;

    // Constructor
    Task(fstream&& stream, Action act, string filePath)
        : f_stream(move(stream)), action(act), filePath(filePath) {}

    // Convert Task to string (for logging or serialization)
    string toString() const {
        ostringstream oss;
        oss << filePath << "," << (action == Action::ENCRYPT ? "ENCRYPT" : "DECRYPT");
        return oss.str();
    }

    // Convert from string back to Task object
    static Task fromString(const string& taskData) {
        istringstream iss(taskData);
        string filePath;
        string actionStr;

        if (getline(iss, filePath, ',') && getline(iss, actionStr)) {
            Action action = (actionStr == "ENCRYPT") ? Action::ENCRYPT : Action::DECRYPT;

            IO io(filePath);
            fstream f_stream = move(io.getFileStream());

            if (f_stream.is_open()) {
                return Task(move(f_stream), action, filePath);
            } else {
                throw runtime_error("Failed to open file: " + filePath);
            }
        } else {
            throw runtime_error("Invalid task data format");
        }
    }
};

#endif
