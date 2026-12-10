
#pragma once

#include <map>
#include <vector>
#include <iostream>

using namespace std;

struct PolyComp
{
    pair<vector<int>, long long> vals;

    PolyComp(vector<int> exps, long long coeff)
    {
        this->vals.first = exps;
        this->vals.second = coeff;
    }
};

struct Poly
{
    map<vector<int>, long long> comps;
    int maxDegree;
    int compCnt;

    Poly(int deg = 0, int cnt = 0)
    {
        this->maxDegree = deg;
        this->compCnt = cnt;
    }

    void print()
    {
        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            cout << "\nPolynomial Values: " << it->second;

            // Loops through the exponent vector size and prints all of the nonzero variables
            for(int i = 0; i < it->first.size(); i++)
            {
                // Prints variable index based on vector position
                cout << " x^" << i;
                if(it->first[i] != 0)
                {
                    // Prints exponent value
                    cout << it->second;
                }
            }
        }
    }

    auto find(PolyComp entry)
    {
        // Loop through vector key
        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            for(int i = 0; i < it->first.size(); i++)
            {
                if(it->first[i] == entry.vals.first[i])
                {
                    return it;
                }
            }
        }

        return this->comps.end();
    }

    void insert(PolyComp entry)
    {
        this->comps.insert(entry.vals);
    }
};