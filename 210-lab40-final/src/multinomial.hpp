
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
            State initial = stack.top();
            int newVar = initial.currentVar + 1;
            stack.pop();
        
            // If the currentVar isn't at our max capacity
            if(newVar <= this->compCount)
            {
                // Generate generate vector objects that give the next value of the current vector: vec sum = maxDegree
                vector<int> temp = initial.exps;
                for(int i = 0; i <= initial.remainingDeg; i++)
                {
                    int newRem = initial.remainingDeg - i;
                    // Push {0}, {1}, {2}, ... {maxDegree}

                    temp.push_back(initial.remainingDeg);
                    State newState = State(newRem, newVar, temp);
                    stack.push(newState);

                    // If the vector size is maxed out, save those exp values
                    if(temp.size() == this->compCount)
                    {
                        cont.push_back(temp);
                    }
                    
                    for(int i = 0; i < temp.size(); i++)
                    {
                        cout << temp[i] << " ";
                    }
                    cout << endl;
                
                }
            }
        }
    }
};