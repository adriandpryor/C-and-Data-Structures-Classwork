//
//  Pryor_Adrian_Question4.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//
// ran good with no warnings let's go and external terminal.

#include "iostream"
#include "PPP.h"

int main()
{
    int a = 0;
    int b = 0;
    int c = 0;

    cout << "Enter Three Integers (any number man) & I will sort it from smallest to largest: ";
    cin >> a >> b >> c; // order of number being saved for each integer

    if (a > b)
        swap(a, b);
    if (b > c)
        swap(b, c);
    if (a > b)
        swap(a, b);

    cout << a << "," << b << "," << c << '\n';

    return 0;
}
