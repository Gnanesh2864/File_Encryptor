#include "cryption.hpp"
#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cerr << "Usage: ./cryption <task_data>" << endl;
        return 1;
    }

    // Execute encryption/decryption based on the task data string
    return executeCryption(argv[1]);
}
