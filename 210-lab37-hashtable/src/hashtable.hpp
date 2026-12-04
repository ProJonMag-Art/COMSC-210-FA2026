
#pragma once

#include <string>
#include <list>
#include <map>

using namespace std;

struct HashTable
{
    map<int, list<string>> table;

    HashTable();
    void insert(pair<int, list<string>> input);
    pair<int, list<string>> genHash(int primeKey);
};