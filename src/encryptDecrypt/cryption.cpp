#include "Cryption.hpp"
#include "../processes/task.hpp"
#include "../filehandling/ReadEnv.cpp"
#include <iostream>
#include <fstream>
#include <iterator>

using namespace std;

int executeCryption(const string &taskData)
{
    // Convert string data back into a Task object
    Task task = Task::fromString(taskData);

    // Read encryption key from .env file
    ReadEnv env;
    string envKey = env.getenv();

    if (envKey.empty())
    {
        cerr << "Error: .env file is empty or missing encryption key." << endl;
        return 1;
    }

    int key = stoi(envKey); // Convert key to integer

    // Reopen the file explicitly in binary read mode — ensures correct reading
    task.f_stream.close(); // Close any existing handles first
    ifstream in(task.filePath, ios::binary);
    if (!in)
    {
        cerr << "Error: Could not open file " << task.filePath << " for reading.\n";
        return 1;
    }

    // Read entire file content
    string content((istreambuf_iterator<char>(in)),
                   (istreambuf_iterator<char>()));
    in.close();

    // Debug info
    cout << "Action: "
         << (task.action == Action::ENCRYPT ? "ENCRYPT" : "DECRYPT")
         << " | File: " << task.filePath
         << " | Key: " << key << endl;

    // Perform encryption or decryption
    if (task.action == Action::ENCRYPT)
    {
        for (char &c : content)
            c = static_cast<char>((c + key) % 256);
    }
    else // DECRYPT
    {
        for (char &c : content)
            c = static_cast<char>((c - key + 256) % 256);
    }

    // Write back to the same file
    ofstream out(task.filePath, ios::binary | ios::trunc);
    if (!out)
    {
        cerr << "Error: Could not open file " << task.filePath << " for writing.\n";
        return 1;
    }

    out.write(content.c_str(), content.size());
    out.close();

    cout << (task.action == Action::ENCRYPT ? "Encryption" : "Decryption")
         << " complete successfully.\n";

    return 0;
}
