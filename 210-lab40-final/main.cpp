
// COMSC-210 | Lab 40 | Jonvianney Maglasang

// Started December 11, 2026 at 1:47 PM
// Finished December 11, 2026 at 

#include <iostream>
#include <fstream>
#include <string>
#include "src/polynomial.hpp"
#include "src/factorial.hpp"
#include "src/multinomial.hpp"

using namespace std;

void readData(string filename, Poly &cont);

int main()
{
    int filePos = 0;
    Poly polynomial = Poly();
    FactorialHash hash = FactorialHash();
    string file = "data.txt";

    readData(file, polynomial);

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Print Polynomial \n [2] Print Factorial \n [3] Print Polynomial data \n [4] Expand Multinomial \n [6] Exit\n" << endl << "Your Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 6);
        
        switch (choice)
        {

        case 1:
            {
                polynomial.print();
                break;
            }

        case 2:
            {
                int temp = 0;
                do
                {
                    cout << "What factorial would you like to calculate?: ";
                    cin >> temp;
                } while (temp < 0);

                cout << hash.factorial(temp);
                break;
            }

        case 3:
            {
                cout << "\nMax degree of polynomial: " << polynomial.maxDegree << ", Number of components in polynomial: " << polynomial.compCount;
                break;
            }

        case 4:
            {
                int deg = 0, comp = 0;
                do
                {
                    cout << "\nWhat degree multinomial is it?: ";
                    cin >> deg;
                } while (deg < 0);

                do
                {
                    cout << "\nHow many components does it have?: ";
                    cin >> comp;
                } while (comp < 0);

                Multinomial multi = Multinomial(deg, comp);
                multi.calculateExps();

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

void readData(string filename, Poly &cont)
{
    // Open readFile
    ifstream readFile(filename);

    // Get line count of file
    int lineCnt = 0;
    readFile >> lineCnt;

    int vecSize = 0, tempExp = 0;
    long long tempCoeff = 0;
    for(int i = 0; i < lineCnt; i++) // Loop for line count of file
    {
        vector<int> tempVec;
        // Read Coefficient value and vec size
        readFile >> tempCoeff >> vecSize;
        for(int j = 0; j < vecSize; j++) // Loop for vec size
        {
            // Append individual values to a vector
            readFile >> tempExp;
            tempVec.push_back(tempExp);
        }
        cont.insert(tempVec, tempCoeff);
    }

    readFile.close();
}