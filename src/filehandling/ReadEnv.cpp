#include "IO.hpp"
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

class ReadEnv {
public:
    string getenv() {
        string env_path = ".env";      // Path to .env file
        IO io(env_path);               // Create IO object with file path
        fstream f_stream = io.getFileStream(); // Get file stream from IO

        stringstream buffer;
        buffer << f_stream.rdbuf();    // Read entire file into buffer
        string content = buffer.str(); // Convert buffer to string

        return content;                // Return file contents as string
    }
};
