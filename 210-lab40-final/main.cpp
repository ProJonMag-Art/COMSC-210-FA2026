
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
    string polyFile = "data/poly.txt";
    string multiFile = "data/multi.txt";

    readData(polyFile, polynomial);

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Print a Polynomial from Record \n [2] Calculate Factorial \n [3] Print Polynomial data \n [4] Convert a Multinomial to Polynomial \n [6] Exit\n" << endl << "Your Choice: ";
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

                Multi multi = Multi(deg, comp);
                multi.getPolyExps();
                Poly newPoly = multi.convertToPoly(hash);
                newPoly.print();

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

    // Get line count of polyFile
    int lineCnt = 0;
    readFile >> lineCnt;

    int vecSize = 0, tempExp = 0;
    long long tempCoeff = 0;
    for(int i = 0; i < lineCnt; i++) // Loop for line count of polyFile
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