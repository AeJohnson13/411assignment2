// bridges.hpp
// Alex E. Johnson
//
// For CS 411 Fall 2025
// Prototypes for bridges.cpp
// Used in Assignemnt 2, Exercies A

#ifndef FILE_BRIDGES_HPP_INCLUDED
#define FILE_BRIDGES_HPP_INCLUDED

#include <vector> 
// for std::vector


// each Bridge is represented by a 3-vector of integers
using Bridge = vector<int>;

// subsets
//      given a vector of bridges will return a vector containing each
//      possible vector of bridges makeable from the initial vector 
std::vector<std::vector<Bridge>> subsets(const std::vector<Bridge> &bridges);

//  checkset
//      given a vector of bridges will return true if all vectors can be built
//      i.e. bridges aren't crossing and don't connect to the same city twice
bool checkset(std::vector<Bridge> & set);

//  findMax
//      given a vector of vector of bridges, will return the highest sum of 
//      bridge tolls for a single vector of bridges
int findMax(std::vector<std::vector<Bridge>> possibleSets);


// bridges
//      given the integers representing the number of cities on the west
//      and east bank, and a vector of descriptions of bridges. Returns the 
//      maximum total toll that can be collected from a legal set of bridges
int bridges(int w,
            int e,
            const vector<Bridge> & bridges);

#endif //#ifndef FILE_BRIDGES_HPP_INCLUDED