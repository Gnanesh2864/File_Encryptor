// IO.cpp
#include "IO.hpp"
#include <iostream>
#include <fstream>

using namespace std;

IO::IO(const string& file_path) {
    // Open file in read-write mode (binary not required for text files like .env)
    file_stream.open(file_path, ios::in | ios::out);
    
    // If file doesn't exist, try to create it
    if (!file_stream.is_open()) {
        cout << "Unable to open file: " << file_path << ". Creating a new one..." << endl;
        file_stream.clear();
        file_stream.open(file_path, ios::out);  // create new file
        file_stream.close();
        file_stream.open(file_path, ios::in | ios::out); // reopen for read/write
    }

    // Final check
    if (!file_stream.is_open()) {
        cout << "Error: Could not open or create file " << file_path << endl;
    }
}

IO::~IO() {
    if (file_stream.is_open()) {
        file_stream.close();
    }
}

fstream IO::getFileStream() {
    return move(file_stream);
}
