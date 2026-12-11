
#pragma once

#include <stack>
#include <vector>

using namespace std;

struct State
{
    vector<int> exps;
    int remainingDeg;
    int currentVar;

    State();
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

    }
};