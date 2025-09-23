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
        
        for (int j = 0; j < max; j++){

            if((i & (1 << j)) != 0){             //bitwise bullshittery
                subset.push_back(bridges[j]);
            }
        }
        result.push_back(subset);
    }
    return result;
}



bool checkset(vector<Bridge> & set){
    int n = set.size();
    for(int i = 0; i < n; i++)
    {
        Bridge bridge1 = set[i];
        for(int j = i+1; j < n; j++)
        {
            Bridge bridge2 = set[j];
            if(bridge1[0] == bridge2[0])
                return false;
            if(bridge1[1] == bridge2[0])
                return false;
            if(bridge1[0] < bridge2[1] && bridge1[1] > bridge2[0])
                return false;
            if(bridge1[0] > bridge2[1] && bridge1[1] < bridge2[0])
                return false;
        }
    }
    return true;
}

int findMax(vector<vector<Bridge>> possibleSets)
{
    int maximum = 0; 
    for(auto currentSet : possibleSets)
    {
        int Sum = 0;
        for(auto currentBridge : currentSet)
        {
            Sum = Sum + currentBridge[2];
        }
        if(Sum > maximum)
            maximum = Sum;
    }
    return maximum;
}




int bridges(int w,
            int e,
            const vector<Bridge> & bridges){

    vector<vector<Bridge>> allSubsets = subsets(bridges);

    vector<vector<Bridge>> possibleSets;

    for(auto currentSet : allSubsets)
    {
        if(checkset(currentSet))
        {
            possibleSets.push_back(currentSet);
        }
        
    }

    int ans = findMax(possibleSets);


}
