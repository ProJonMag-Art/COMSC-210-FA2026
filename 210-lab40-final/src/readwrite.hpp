
#pragma once

#include <fstream>
#include <string>
#include "polynomial.hpp"

using namespace std;

template <typename Container, typename Data> void readToCont(string filename, Container &cont);
template <typename Data> Data readReturn(string filename, int &position);

template <typename Container, typename Data> void writeCont(string filename, Container cont);
template <typename Data> void writeOnce(string filename);

template <typename Container, typename Data>
void readToCont(string filename, Container &cont)
{
    // Open readFile
    ifstream readFile(filename);

    Data temp;
    while(readFile >> temp) // While we can retrieve a piece of data from the file
    {
        // Use which one applies to the container that you are using
        //cont.push_back(temp);
        cont.insert(temp);
    }

    readFile.close();
}

template <typename Data> 
Data readReturn(string filename, int &position)
{
    // Open readFile
    ifstream readFile(filename);

    readFile.seekg(position);

    // Assign the next piece of read data to a temp, then return that piece of data
    Data temp;

    // If we can still read some kind of value from the file (If we are not at the end of the file)
    if(readFile >> temp)
    {
        //readFile >> temp;
        position = readFile.tellg();
    }

    readFile.close();
    return temp;
}

template <typename Container, typename Data>
void writeCont(string filename, Container cont)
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