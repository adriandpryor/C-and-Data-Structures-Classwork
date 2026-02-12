//
//  Pryor_Adrian_Question6.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//

// ran well with no warnings! external terminal again.
//
#include "iostream"
#include "PPP.h"

int main()
{
    int value = 0;

    cout << "Enter an Integer (pick a number my guy!): ";
    cin >> value;

    if (value % 2 == 0)
        cout << "The value you chose, " << value << ", is an even number!\n";
    else
        cout << "The value you chose, " << value << ", is an odd number!\n";

    return 0;
}
