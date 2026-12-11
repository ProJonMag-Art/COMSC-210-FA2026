
#pragma once

#include <stack>
#include <vector>

using namespace std;

struct State
{
    vector<int> exps;
    int remainingDeg;
    int currentVar;

    State(int iDeg = 0, int iVar = 0)
    {
        this->remainingDeg = iDeg;
        this->currentVar = iVar;
        this->exps.push_back(this->remainingDeg);
    }
};

struct Multinomial
{
    int maxDegree;
    int compCount;

    Multinomial(int iDeg = 0, int iCnt = 0)
    {
        this->maxDegree = iDeg;
        this->compCount = iCnt;
    }

    vector<int> calculateExps()
    {
        stack<vector<int>> stack;
        vector<vector<int>> visited;
        State initial = State(this->maxDegree, this->compCount);
        
    }
};