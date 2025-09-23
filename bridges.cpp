// bridges.cpp
// Alex E. Johnson
//
// For CS 411 Fall 2025
// Defines functinos for bridges.hpp
// Used in Assignemnt 2, Exercies A

#include "./bridges.hpp" 
#include <iostream>
using std::cout; // for testing
using std::endl; // for testing
#include <vector>
using std::vector;

vector<vector<Bridge>> subsets(const vector<Bridge> & bridges)
{
    int max = bridges.size();
    vector<vector<Bridge>> result;
    for(int i = 0; i < (1 << max ); i++) {
        vector<Bridge> subset;
    }
}






int bridges(int w,
            int e,
            const vector<Bridge> & bridges){

    vector<Bridge> allSubsets = subsets(bridges);
    
}
