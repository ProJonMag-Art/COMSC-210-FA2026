
#pragma once

#include <map>
#include <vector>

using namespace std;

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

    void insert(pair<vector<int>, long long> entry)
    {
        this->comps.insert(entry);
    }
};