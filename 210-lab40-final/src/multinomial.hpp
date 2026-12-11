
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
        stack<State> stack;
        State initial = State(this->maxDegree, 0);
        
    }

    vector<int> visit(stack<State> &stack, State initial)
    {
        // Push State object
        stack.push(initial);

        // Generate related objects based on the constraint: vec sum = maxDegree
        for(int i = 0; i < this->maxDegree; i++)
        {
            int remDegree = initial.remainingDeg - i;
            vector<int> temp;
            temp.push_back(this->maxDegree - i);
            State temp = State(remDegree, 0, temp);
        }
        

        stack.pop();
    }
};