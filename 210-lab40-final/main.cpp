
// COMSC-210 | Lab 40 | Jonvianney Maglasang

// Started December 9, 2026 at 5:30 PM
// Finished December 9, 2026 at 

#include <iostream>
#include <fstream>
#include <string>
#include "src/polynomial.hpp"

using namespace std;

void readData(string filename, vector<Poly> &vec);

int main()
{
    int filePos = 0;
    vector<Poly> polyRecords = {};
    string file = "data.txt";

    readData(file, polyRecords);

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Print Polynomial \n [6] Exit\n" << endl << "Your Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 6);
        
        switch (choice)
        {

        case 1:
            {
                for(int i = 0; i < 20; i++)
                {
                    polyRecords[i].print();
                }
                break;
            }

        case 2:
            {
                
                break;
            }

        case 3:
            {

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

        case 6:
            {
                cout << "Exiting Program.";
                break;
            }
        
        default:
            break;
        }
    } while(choice != 6);

    return 0;
}

void readData(string filename, vector<Poly> &vec)
{
    // Open readFile
    ifstream readFile(filename);

    // Get line count of file
    int lineCnt = 0;
    readFile >> lineCnt;

    int vecSize = 0, tempExp = 0;
    long long tempCoeff = 0;
    Poly tempPoly = Poly();
    for(int i = 0; i < lineCnt; i++) // Loop for line count of file
    {
        vector<int> tempVec = {};
        // Read Coefficient value and vec size
        readFile >> tempCoeff >> vecSize;
        for(int j = 0; j < vecSize; j++) // Loop for vec size
        {
            // Append individual values to a vector
            readFile >> tempExp;
            tempVec.push_back(tempExp);
        }
        tempPoly.insert(tempVec, tempCoeff);

        // Insert temp entry into the poly container
        vec.push_back(tempPoly);
    }
    

    readFile.close();
}