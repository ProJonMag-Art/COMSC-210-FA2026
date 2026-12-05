
// COMSC-210 | Lab 37 | Jonvianney Maglasang

// Started December 4, 2026 at 10:00 PM
// Finished December 4, 2026 at 

#include "src/readwrite.hpp"
#include "src/hashtable.hpp"

using namespace std;

// Random huge prime number for the hash function
const int prime = 1618033;

int sumASCII(string str);
int genHash(string input, int modValue);

int main() {
    int filePos = 0, filePosBuffer = 0, totalSum = 0;
    string file = "data.txt";

    // While the previous file pos != current file pos (which means we were able to read a piece of data from the file, and we are not at the end of the readFile)
    // This works because my custom readReturn function doesn't update position if readFile >> temp fails
    /*
    do
    {
        filePosBuffer = filePos;
        totalSum += sumASCII(readReturn<string>(file, filePos));
        cout << totalSum << " " << filePosBuffer << " " << filePos << endl;
    } while(filePosBuffer != filePos);
    */

    HashTable table;
    list<string> tempList;
    pair<int, list<string>> tempPair;
    for(int i = 0; i < 100; i++)
    {
        // Read first string from file and same to tempStr
        string tempStr = readReturn<string>(file, filePos);
        int hash = genHash(tempStr, prime);
        tempList.push_front(tempStr);

        // Assign this round's tempList and temp hash key to a pair, then insert that key into the hash table
        tempPair = {hash, tempList};
        table.insert(tempPair);
    }

    // Menu stuff
    int choice = 0;
    do
    {
        do
        {
            cout << "\nChoices:\n [1] Print Table (100 entries)\n [2] Search for Key\n [3] Add a Value\n [4] Remove a Key\n [5] Modify a key\n [6] Exit\n" << endl << "Your Choice: ";
            cin >> choice;
        } while (choice < 1 || choice > 6);
        
        switch (choice)
        {

        case 1:
            {
                cout << "\nPrinting Table: ";
                table.printTable();
                break;
            }

        case 2:
            {
                cout << "\nWhat key would you like to search for?: ";
                cin >> choice;
                auto it = table.table.find(choice);
                if(it != table.table.end())
                {
                    cout << "\nThe key: " << choice << " was found: " << endl;
                    cout << "Key: " << it->first << " Values: ";
                    for(auto i = it->second.begin(); i != it->second.end(); ++i)
                    {
                        cout << *i << " ";
                    }
                    cout << endl;
                } else
                {
                    cout << "The key: " << choice << " was not found." << endl;
                }
                choice = 0;
                break;
            }

        case 3:
            {
                string tempStr = "";
                cout << "\nWhat value would you like to add?: ";
                cin >> tempStr;
                int hash = genHash(tempStr, prime);
                tempList.push_front(tempStr);
                tempPair = {hash, tempList};
                table.insert(tempPair);
                break;
            }

        case 4:
            {
                cout << "\nWhat key record would you like to erase?: ";
                cin >> choice;
                if(table.table.find(choice) != table.table.end())
                {
                    cout << "Erasing: " << choice << " And it's associated values." << endl;
                    table.table.erase(choice);
                } else
                {
                    cout << "The key: " << choice << " was not found in the hash table." << endl;
                }
                choice = 0;
                break;
            }

        case 5:
            {
                cout << "\nWhat key record would you like to modify?: ";
                cin >> choice;
                auto it = table.table.find(choice);
                if(table.table.find(choice) != table.table.end())
                {
                    // Save the list assocaited with key to delete
                    tempList = table.table[choice];
                    cout << "Replacing " << it->first << endl;
                    table.table.erase(choice);
                    cout << "\nWhat value would you like to replace the key with?: ";
                    cin >> choice;

                    // Insert
                    tempPair = {choice, tempList};
                    table.insert(tempPair);
                } else
                {
                    cout << "The key: " << choice << " was not found in the hash table." << endl;
                }
                choice = 0;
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

int sumASCII(string str)
{
    const char *cstr = str.c_str();

    int sum = 0;
    for(int i = 0; i < str.size(); i++)
    {
        sum += (int)cstr[i];
    }
    //cout << sum << endl;
    return sum;
}

int genHash(string input, int modValue)
{
    int ASCII = sumASCII(input);

    // Modulo operator requires the first value to be bigger than the other, the if statement swaps return checks depending on the size of the ASCII value and the inputted modValue
    if(modValue > ASCII)
    {
        return modValue % ASCII;
    } else
    {
        return ASCII % modValue;
    }
}

/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/
