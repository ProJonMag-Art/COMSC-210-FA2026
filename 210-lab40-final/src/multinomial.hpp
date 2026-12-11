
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
            int remDegree = this->maxDegree - initial.remainingDeg;
            vector<int> temp = initial.exps; // {i}
            temp.push_back(this->maxDegree - i); // {i, j}
            State tempState = State(remDegree, initial.currentVar + 1, temp);
            for(int i = 0; i < temp.size(); i++)
            {
                cout << temp.size() << " ";
            }
            cout << endl;
        }
        

        stack.pop();
    }
};