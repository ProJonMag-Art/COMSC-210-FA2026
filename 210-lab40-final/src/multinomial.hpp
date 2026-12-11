
#pragma once

#include <stack>
#include <vector>
#include <iostream>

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
        // Degree, Count
        this->maxDegree = iDeg;
        this->compCount = iCnt;
    }

    void calculateExps()
    {
        stack<State> stack;
        vector<State> initial;
        for(int i = 0; i < this->maxDegree; i++)
        {
            // Push {0}, {1}, {2}, ... {maxDegree}
            initial.push_back(State(i, 0));

            this->visit(stack, initial[i]);
        }
        
    }

    vector<int> visit(stack<State> &stack, State initial)
    {
        // Push State object
        stack.push(initial);

        // Generate generate vector objects that give the next value of the current vector: vec sum = maxDegree
        // If vec[0] = maxDegree, next is zero, vec[1] = 4, next is maxDegree - 4
        for(int i = 0; i < this->maxDegree; i++)
        {
            int remDegree = this->maxDegree - i;
            vector<int> temp = initial.exps;
            temp.push_back(remDegree);
            State tempState = State(remDegree, initial.currentVar + 1, temp);
            for(int i = 0; i < temp.size(); i++)
            {
                cout << temp[i] << " ";
            }
            cout << endl;
            return this->visit(stack, tempState);
        }
        stack.pop();
        
        return {};
    }
};