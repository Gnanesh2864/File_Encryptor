#ifndef IO_HPP
#define IO_HPP

#include <fstream>
#include <string>
using namespace std;

class IO {
public:
    IO(const string& file_path);  // Constructor – opens the file
    ~IO();                        // Destructor – closes the file
    fstream getFileStream();      // Returns the file stream

private:
    fstream file_stream;          // The actual file stream
};

#endif



//Importance of this file

/*
We use IO.hpp to declare the file-handling class (IO) so that other C++ files can use it easily.

It helps to:

1.Keep code organized (declaration in .hpp, logic in .cpp)
2.Reuse the class in many files by including the header
3.Avoid errors from multiple inclusions
4.Make file input/output handling simpler and cleaner through one class


🔹 Encapsulation

Means binding data and functions together in one unit (a class).
In IO.hpp, the data (file_stream) and functions (getFileStream(), constructor, destructor) are inside the IO class → that’s encapsulation.

🔹 Abstraction

Means showing only what’s needed and hiding the details.
You just call simple functions like getFileStream() — you don’t see how the file is opened or managed inside → that’s abstraction.

👉 So in short:

Encapsulation = “Everything related to file I/O is kept inside the IO class.”
Abstraction = “You only use simple functions without worrying about how it works inside.”

*/