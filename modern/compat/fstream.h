// The stream library that Visual C++ .NET 2002 still had, on top of today's.
#pragma once
#include <fstream>
#include <iostream>
#include <strstream>

class ios : public std::ios {
public:
    enum { nocreate = 0 }; // today's ifstream never makes a file
};
using std::endl;
using std::flush;
using std::ifstream;
using std::istream;
using std::ofstream;
using std::ostream;
using std::strstream;
using std::ws;
