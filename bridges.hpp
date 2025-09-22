// bridges.hpp
// Alex E. Johnson
//
// For CS 411 Fall 2025
// Prototypes for bridges.cpp
// Used in Assignemnt 2, Exercies A


#include <vector> 
using std::vector;


using Bridge = vector<int>;


int bridges(int w,
            int e,
            const vector<Bridge> & bridges);