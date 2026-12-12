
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

            stack.push(initial[i]);
        }

        this->visit(stack, cont);
        for(int i = 0; i < cont.size(); i++)
        {
            for(int j = 0; j < cont[i].size(); j++)
            {
                cout << cont[i][j] << " ";
            }
            cout << endl;
        }
    }

    void visit(stack<State> &stack, vector<vector<int>> &cont)
    {
        while(stack.size() != 0)
        {
            // Remove first object from top and add its children to stack
            State initial = stack.top();
            int newVar = initial.currentVar + 1;
            stack.pop();

            if(newVar < this->compCount)
            {
                //cout << "For: " << initial.exps[initial.currentVar] << endl;
                for(int i = 0; i <= initial.remainingDeg; i++)
                {
                    //cout << i << " ";
                    int newRem = initial.remainingDeg - i;
                    vector<int> temp = initial.exps;
                    temp.push_back(i);
                    
                    if(temp.size() == this->compCount && initial.remainingDeg == 0)
                    {
                        cont.push_back(temp);
                    }
                    stack.push({newRem, newVar, temp});
                }
                //cout << endl;
            }
        }
    }
};