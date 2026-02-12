//
//  Pryor_Adrian_Question1
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
// ran well let's go! but external terminal

#include <iostream>
#include "PPP.h"

int main()
{
    double miles = 0;

    cout << "How many miles you would like to convert to kilometers? :";
    cin >> miles;

    double kilometers = miles * 1.609;

    cout << miles << " miles is equal to " << kilometers << " kilometers.\n";

    return 0;
}
