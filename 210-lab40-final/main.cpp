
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

void readPoly(string filename, vector<Poly> &cont);
void writePoly(string filename, vector<Poly> cont);

void readMulti();
void writeMulti();

int main()
{
    int filePos = 0;
    vector<Poly> polyRec;
    vector<Multi> multiRec;
    
    FactorialHash hash = FactorialHash();
    string polyFile = "data/poly.txt";
    string multiFile = "data/multi.txt";

    readPoly(polyFile, polyRec);

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Add a Multinomial/Polynomial to Local Record" << endl;
            cout << "[2] Print a Polynomial/Multinomial Record from File" << endl;
            cout << "[3] Print a File Record's Secondary Member Data" << endl;
            cout << "[4] Compute Factorial and Save it to Hash" << endl;
            cout << "[5] Save Local Records to File " << endl;
            cout << "[6] Exit\n" << endl << "Your Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 6);
        
        switch (choice)
        {

        case 1:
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

        case 2:
            {
                int choice = 0;
                cout << "There are: " << polyRec.size() << " records saved on file." << endl;
                cout << "Which would you like to print?: ";
                break;
            }

        case 3:
            {
                //cout << "\nMax degree of polynomial: " << polynomial.maxDegree << ", Number of components in polynomial: " << polynomial.compCount;
                break;
            }

        case 4:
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

        case 5:
            {
                cout << "Saving to files";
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

void readPoly(string filename, vector<Poly> &cont)
{
    // Open readFile
    ifstream readFile(filename);

    Poly tempPoly = Poly();

    // Get line count of polyFile
    int objSize, objCount = 0;
    readFile >> objCount >> objSize;

    int vecSize = 0, tempExp = 0;
    long long tempCoeff = 0;
    for(int j = 0; j < objCount; j++) // Loop for number of Poly objects saved in file
    {
        for(int i = 0; i < objSize; i++) // Loop for size of Poly object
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
            tempPoly.insert(tempVec, tempCoeff);
        }

        cont.push_back(tempPoly);
    }

    readFile.close();
}

void writePoly(string filename, vector<Poly> cont)
{
    ofstream writeFile(filename);

    int objCount = cont.size();

    writeFile << objCount << endl;
    for(int i = 0; i < objCount; i++)
    {
        // Save size and component counts aka monomial count of the polynomial
        int objSize = cont[i].compCount;
        writeFile << objSize << endl;
        writeFile << cont[i].compCount << endl;

        for(auto it = cont[i].comps.begin(); it != cont[i].comps.begin(); ++it)
        {
            writeFile << " " << it->second;
            for(int j = 0; j < it->first.size(); j++)
            {
                writeFile << " " << it->first[j];
            }
        }
    }
}