
// COMSC-210 | Lab 36 | Jonvianney Maglasang

// Started November 28, 2026 at 11:33 PM
// Finished November 29, 2026 at 

#include <iostream>
#include <string>
#include <fstream>
#include "IntBinaryTree.h"

using namespace std;

template <typename Container>
void readData(string filename, Container &cont);

int main() {
    

    return 0;
}

template <typename Container>
void readData(string filename, Container &cont)
{
    ifstream readFile(filename);

    string strBuff;
    while(getline(readFile, strBuff))
    {
        cont.push_back(strBuff);
    }

    readFile.close();
}