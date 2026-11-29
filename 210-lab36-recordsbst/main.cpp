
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
    bst.displayInOrder();
    do
    {
        // Gets user input
        do
        {
            cout << "\nOptions: \n [1] Add Record\n [2] Delete Record\n [3] Search for Record\n [4] Print Record\n [5] Exit Program" << endl;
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
                bool found = bst.searchNode(tempStr);
                if(found == true)
                {
                    cout << "\n" << tempStr << " found." << endl;
                } else 
                {
                    cout << "\n" << tempStr << " was not found." << endl;
                }
                break;
            }

            case 4:
            {
                int choice2 = 0;
                do
                {
                    cout << "Display Choices:\n [1] InOrder\n [2] PreOrder\n [3] PostOrder" << endl;
                    cout << "Choice: ";
                    cin >> choice2;
                } while(choice2 < 1 || choice2 > 3);

                if(choice2 == 1)
                {
                    bst.displayInOrder();
                } else if(choice2 == 2)
                {
                    bst.displayPreOrder();
                } else if(choice2 == 3)
                {
                    bst.displayPostOrder();
                }
                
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