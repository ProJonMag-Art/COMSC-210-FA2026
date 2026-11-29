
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
    menu(codes);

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
    do
    {
        bst.displayInOrder();
        // Gets user input
        do
        {
            cout << "\nOptions: \n [1] Add Record\n [2] Delete Record\n [3] Search for Record\n [4] Modify Record\n [5] Exit Program" << endl;
            cout << "Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 5);

        string tempStr = "";

        switch (choice)
        {
            case 1:
            {
                cout << "Type the record to add: ";
                cin >> tempStr;
                bst.insertNode(tempStr);
                break;
            }

            case 2:
            {
                cout << "Type the record to delete: ";
                cin >> tempStr;
                bst.remove(tempStr);
                break;
            }

            case 3:
            {
                cout << "Type the record to search for: ";
                cin >> tempStr;
                cout << "\nFound Record:" << bst.searchNode(tempStr);
                break;
            }

            case 4:
            {
                break;
            }

            case 5:
            {
                break;
            }
        
        default:
            break;
        }

    } while (choice != 5);
}