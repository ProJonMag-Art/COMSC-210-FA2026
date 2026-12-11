
#pragma once

#include <stack>
#include <vector>

using namespace std;

struct State
{
    vector<int> exps;
    int remainingDeg;
    int currentVar;

    State(int iDeg = 0, int iVar = 0, vector<int> iExps = {})
    {
        this->remainingDeg = iDeg;
        this->currentVar = iVar;
        this->exps = iExps;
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
        State initial = State(this->maxDegree, 0);
        
    }

    vector<int> visit(stack<vector<int>> &stack, State initial)
    {
        stack.push(initial.exps);
        vector<int> tempVec(this->compCount, 0);
        for(int i = 0; i < this->compCount; i++)
        {
            
        }

        stack.pop();
    }
};