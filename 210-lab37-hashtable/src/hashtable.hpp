
#pragma once

#include <iostream>
#include <string>
#include <list>
#include <map>

using namespace std;

struct HashTable
{
    map<int, list<string>> table;

    HashTable()
    {
        list<string> emptyList;
        pair<int, list<string>> emptyPair = {0, emptyList};
        this->insert(emptyPair);
        this->table.clear();
    }

    void insert(pair<int, list<string>> &input)
    {
        auto ptr = this->table.find(input.first);
        if(ptr != this->table.end()) // If the hash key already exists
        {
            // Assign front of current list's head to back of new list
            input.second.push_back(ptr->second.front());

            // Point the table's list head to the new ist's head
            ptr->second.push_front(input.second.front());
        } else // If the hash key doesn't already exist
        {
            // Simply inesert it into the map
            this->table.insert(input);
        }
    }
    
    void printTable()
    {
        for(auto a = this->table.begin(); a != this->table.end(); ++a)
        {
            cout << "Hash: " << a->first << endl << "List Values: ";
            for(auto b = a->second.begin(); b != a->second.end(); ++b)
            {
                cout << *b << " ";
            }
            cout << "\n" << endl;
        }
    }
};