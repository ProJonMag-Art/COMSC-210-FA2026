
#pragma once

#include <cmath>
#include <unordered_map>

using namespace std;

struct FactorialHash
{
    unordered_map<int, long long> cache;

    FactorialHash()
    {
        this->cache.insert({0, 1});
    }

    long long factorial(int num)
    {
        if(num < 0) {return -1;}

        if(this->cache.find(num) != cache.end())
        {
            return cache[num];
        } else
        {
            long long output = factorial(num - 1);
            cache.insert({num - 1, static_cast<long long>(num * factorial(num - 1))});
            return num * output;
        }
    }

    
};