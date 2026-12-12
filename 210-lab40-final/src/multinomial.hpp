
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
        vector<vector<int>> cont;
        for(int i = 0; i < this->maxDegree + 1; i++)
        {
            // Push {0}, {1}, {2}, ... {maxDegree}
            vector<int> temp;
            temp.push_back(maxDegree - i);
            initial.push_back(State(i, 0, temp));

            this->visit(stack, initial[i], cont);
        }
    }

    vector<int> visit(stack<State> &stack, State initial, vector<vector<int>> &cont)
    {
        // Push State object
        stack.push(initial);
        int newVar = initial.currentVar + 1;
        stack.pop();
        
        if(newVar <= this->compCount)
        {
            // Generate generate vector objects that give the next value of the current vector: vec sum = maxDegree
            vector<int> temp = initial.exps;
            cout << "For: " << initial.exps[0] << endl;
            for(int i = 0; i <= initial.remainingDeg; i++)
            {
                int newRem = initial.remainingDeg - i;
                // Push {0}, {1}, {2}, ... {maxDegree}

                temp.push_back(initial.remainingDeg);
                State newState = State(newRem, newVar, temp);
                if(temp.size() == this->compCount)
                {
                    cont.push_back(temp);
                }

                cout << newRem << endl;

                // Move this outside, and then save all temps from this loop into its own vector and loop through those
                
            }
        }
        
        return {};
    }
};