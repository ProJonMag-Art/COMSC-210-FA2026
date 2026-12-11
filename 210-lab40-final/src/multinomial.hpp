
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
        stack<State> stack;
        vector<State> initial;
        for(int i = 0; i < this->maxDegree; i++)
        {
            // Push {i}
            initial.push_back(State(i, 0));

            this->visit(stack, initial[i]);
        }
        
    }

    void visit(stack<State> &stack, State initial)
    {
        // Push State object
        stack.push(initial);

        // Generate related objects based on the constraint: vec sum = maxDegree
        for(int i = 0; i < this->maxDegree; i++)
        {
            int remDegree = initial.remainingDeg - i;
            vector<int> temp = initial.exps;
            temp.push_back(this->maxDegree - i);
            State tempState = State(remDegree, initial.currentVar + 1, temp);
        }
        

        stack.pop();
    }
};