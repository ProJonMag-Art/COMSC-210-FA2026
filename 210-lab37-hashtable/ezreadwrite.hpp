
#pragma once

#include <fstream>
#include <string>

using namespace std;

template <typename Container, typename Data> void readToCont(string filename, Container &cont);
template <typename Data> Data readAndOutput(string filename);
template <typename Container, typename Data> void writeData(string filename, Container cont);

template <typename Container, typename Data>
void readToCont(string filename, Container &cont)
{
    ifstream readFile(filename);

    Data temp;
    while(readFile >> temp)
    {
        // Use which one applies to the container that you are using
        cont.push_back(temp);
        cont.insert(temp);
    }

    readFile.close();
}

template <typename Container, typename Data>
void writeData(string filename, Container cont)
{
    ofstream writeFile(filename);

    size_t i = 0;
    for(auto it = cont.begin(); it != cont.end(); ++it)
    {
        i++;
        writeFile << cont[i] << endl;
    }

    writeFile.close();
}