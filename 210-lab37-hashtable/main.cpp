
// COMSC-210 | Lab 37 | Jonvianney Maglasang

// Started December 3, 2026 at 2:56 PM
// Finished December 3, 2026 at 

#include <iostream>
#include <string>
#include <vector>
#include "ezreadwrite.hpp"

using namespace std;

int sumASCII(string str);

int main() {
    int filePos, filePosBuffer, totalSum = 0;
    string file = "data.txt";

    // While the previous file pos != current file pos (which means we were able to read a piece of data from the file, and we are not at the end of the readFile)
    //do
    //{
    for(int i = 0; i < 10; i++)
    {
        filePosBuffer = filePos;
        totalSum += sumASCII(readReturn<string>(file, filePos));
        cout << totalSum << " " << filePosBuffer << " " <<filePos << endl;
    }
    //} while(filePosBuffer != filePos);

    /*
    sumASCII("536B9DFC93AF");
    sumASCII("1DA9D64D02A0");
    sumASCII("666D109AA22E");
    sumASCII("E1D2665B21EA");
    */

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
    cout << sum << endl;
    return 0;
}

/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/
