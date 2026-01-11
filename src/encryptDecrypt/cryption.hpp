#ifndef CRYPTION_HPP
#define CRYPTION_HPP

#include <string>
using namespace std;

// Executes encryption or decryption based on the task data string
// Returns 0 on success, non-zero on failure
int executeCryption(const string& taskData);

#endif
