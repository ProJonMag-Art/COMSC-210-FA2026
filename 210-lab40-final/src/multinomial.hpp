
#pragma once

#include <stack>
#include <vector>
#include <iostream>
#include "polynomial.hpp"
#include "factorial.hpp"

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

struct Multi
{
    int maxDegree;
    int compCount;

    Multi(int iDeg = 0, int iCnt = 0)
    {
        // Degree, Count
        this->maxDegree = iDeg;
        this->compCount = iCnt;
    }

    vector<vector<int>> getPolyExps()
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
        return cont;
    }

    void visit(stack<State> &stack, vector<vector<int>> &cont)
    {
        while(stack.size() != 0)
        {
            // Remove first object from top and add its children to stack
            State initial = stack.top();
            int newVar = initial.currentVar + 1;
            stack.pop();

            if(newVar < this->compCount - 1) // If we haven't searched through all the exponent combinations and we aren't on the last exponent, search different combinations
            {
                // Search all possible next outcomes
                for(int i = 0; i <= initial.remainingDeg; i++)
                {
                    int newRem = initial.remainingDeg - i; // New remainder is our previous remaining deg - the next number we choes
                    vector<int> temp = initial.exps;
                    temp.push_back(i);
                    
                    stack.push({newRem, newVar, temp}); // Add that new iteration to the stack
                }
            } else // If we are on the final combination, just push the remaining degree into the end
            {
                vector<int> temp = initial.exps;
                temp.push_back(initial.remainingDeg);
                cont.push_back(temp);
            }
        }
    }

    Poly convertToPoly(FactorialHash &hash)
    {
        vector<vector<int>> polyExps = getPolyExps();
        Poly temp = Poly();

        for(int i = 0; i < polyExps.size(); i++)
        {
            // Coefficient is found by getting (maxDegree factorial)/(Each exponent in the vector's factorial)
            // Since 0! is always one, there should be no undefined behaviors or infinities
            long long coeff = hash.factorial(this->maxDegree);
            for(int j = 0; j < polyExps[i].size(); j++)
            {
                // Calculate coefficients using repeated division
                coeff = coeff/(hash.factorial(polyExps[i][j]));
            }
            cout << coeff << " ";
            temp.insert(polyExps[i], coeff);
        }
        return temp;
    }
};