
// COMSC-210 | Lab 40 | Jonvianney Maglasang

// Started December 9, 2026 at 5:30 PM
// Finished December 9, 2026 at 

#include <iostream>
#include "src/readwrite.hpp"
#include "polynomial.hpp"

using namespace std;



int main()
{
    int filePos = 0;
    vector<Poly> polyRecords;
    string filename = "data.txt";

    Poly test = Poly();

    PolyComp temp = readReturn<PolyComp>(filename, filePos);

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Print Polynomial \n Exit\n" << endl << "Your Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 6);
        
        switch (choice)
        {

        case 1:
            {
                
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