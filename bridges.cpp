// bridges.cpp
// Alex E. Johnson
//
// For CS 411 Fall 2025
// Defines functinos for bridges.hpp
// Used in Assignemnt 2, Exercies A

#include "bridges.hpp" //
#include <iostream>
using std::cout; // for testing
using std::endl; // for testing

int bridges(int w,
            int e,
            const vector<Bridge> & bridges){
    for(int listSize = 0; listSize < bridges.size(); listSize++) //go through each possible size bridge
    {
        for(auto bridge: bridges)
        {
            vector<Bridge> bridgelist;
            for(int iterator = 0; iterator < listSize; iterator++)
            {
                
                bridgelist.push_back(bridges[iterator%listSize]);
            }
            checkList(bridgelist);
        }
    }
}
