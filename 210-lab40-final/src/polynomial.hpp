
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
        for(auto it = this->comps.begin(); it != this->comps.end(); ++it)
        {
            
        }
    }

    void insert(pair<vector<int>, long long> entry)
    {
        //if(find(entry) )
    }
};