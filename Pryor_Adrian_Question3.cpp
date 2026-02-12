//
//  Pryor_Adrian_Question3.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//

// ran well with one warning generated but let's go. and external terminal.

#include "PPP.h"
#include "iostream"

int main()
{
    double val1 = 0;
    double val2 = 0;

    cout << "Enter two floating-point values: ";
    cin >> val1 >> val2;

    double smaller = (val1 < val2) ? val1 : val2; // smaller value
    double larger = (val2 > val2) ? val1 : val2;  // larger value

    cout << "Smaller value is: " << smaller << '\n'; // what the actual smaller value is
    cout << "Larger value is: " << larger << '\n';   // what the actual larger value is

    cout << "The sum of the two is: " << val1 + val2 << '\n';
    cout << "The difference between the two (firstvalue - secondvalue) is: " << val1 - val2 << '\n';
    cout << "The difference between the two (larger - smaller) is: " << larger - smaller << '\n';
    cout << "The difference between the two (smaller - larger) is: " << smaller - larger << '\n';
    cout << "The product between the two is: " << val1 * val2 << '\n';

    if (val2 != 0.0)

        cout << "Ratio (Value1/Value2): " << val1 / val2 << '\n';
    else
        cout << "Ratio (Value1/Value2): undefined (division by zero)\n";

    return 0;
}
