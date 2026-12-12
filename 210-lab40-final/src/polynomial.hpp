
#pragma once

#include <map>
#include <vector>
#include <iostream>

using namespace std;

struct Poly
{
    map<vector<int>, long long> comps;
    int maxDegree;
    int compCount;

    Poly(vector<int> iexps = {}, long long icoeff = 0, int deg = 0, int cnt = 0)
    {
        this->insert(iexps, icoeff);
        this->comps.clear(); // Get rid of the extra initialized values
        this->maxDegree = deg;
        this->compCount = cnt;
    }

    void print()
    {
        cout << "\nPolynomial Values: ";
        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            cout << it->second << "(";

            // Loops through the exponent vector size and prints all of the nonzero variables
            for(int i = 0; i < it->first.size(); i++)
            {
                if(it->first[i] != 0)
                {
                    // Prints variable index based on vector position
                    cout << " x_" << i << "^";
                    
                    // Prints exponent value
                    cout << it->first[i];
                }
            }
            cout << " ) + ";
        }
        cout << "0" << endl;
    }

    auto find(pair<vector<int>, long long> entry)
    {
        // Loop through vector key
        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            for(int i = 0; i < it->first.size(); i++)
            {
                if(it->first[i] == entry.first[i])
                {
                    return it;
                }
            }
        }

        return this->comps.end();
    }

    void insert(vector<int> exps, long long coeff)
    {
        pair<vector<int>, long long> entry = {exps, coeff};
        this->comps.insert(entry);
        this->update();
    }

    void update()
    {
        vector<int> vec = this->comps.begin()->first;
        int vecSum = 0, compSum = 0;
        for(int i = 0; i < vec.size(); i++)
        {
            vecSum = vecSum + vec[i];
            cout << vec[i] << " Sum: " << vecSum << endl;
        }

        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            compSum++;
        }

        this->maxDegree = vecSum;
        this->compCount = compSum;
    }
};