
// COMSC-210 | Lab 36 | Jonvianney Maglasang

// Started November 28, 2026 at 11:33 PM
// Finished November 29, 2026 at 

#include <iostream>
#include <vector>
#include <fstream>
#include "IntBinaryTree.h"

using namespace std;

void readData(string filename, IntBinaryTree &bst);
void menu(IntBinaryTree &bst);

int main() 
{
    IntBinaryTree codes;
    string file = "codes.txt";

    readData(file, codes);
    codes.displayInOrder();
    codes.displayPostOrder();
    codes.displayPreOrder();

    return 0;
}

void readData(string filename, IntBinaryTree &bst)
{
    ifstream readFile(filename);

    string strBuff;
    while(getline(readFile, strBuff))
    {
        bst.insertNode(strBuff);
    }

    readFile.close();
}

void menu(IntBinaryTree &bst)
{
    int choice = 0;
    while()
}