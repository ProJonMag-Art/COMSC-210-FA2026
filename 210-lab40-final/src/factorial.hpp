
#pragma once

#include <unordered_map>

using namespace std;

struct FactorialHash
{
    unordered_map<int, long long> cache;

    // Insert 0! mapping for all other future factorial() operations to use in their calculations
    FactorialHash()
    {
        this->cache.insert({0, 1});
    }

    long long factorial(int num)
    {
        // Return -1 indicating an error if the input number is less than 0
        if(num < 0) {return -1;}

        // If the inputted number is already in the map, return the value of that key
        if(this->cache.find(num) != cache.end())
        {
            return cache[num];
        } else
        {
            // Otherwise, recrusively run factorial(num - 1) to search for a key that has already been mapped
            // Use that previous factorial number in the current factorial calculation, and save each new value in the hash map, then return the factorial value
            long long output = factorial(num - 1);
            cache.insert({num, static_cast<long long>(num * output)});
            return num * output;
        }
    }
};