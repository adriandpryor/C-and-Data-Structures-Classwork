//
//  Pryor_Adrian_Question2.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//

// ran well let's go part 2! but external terminal
#include <iostream>
#include "PPP.h"

int main()
{
    int val1 = 0;
    int val2 = 0;

    cout << "Enter Two Integer Values: ";
    cin >> val1 >> val2;

    int smaller = (val1 < val2) ? val1 : val2; // seeing the smaller number
    int larger = (val1 > val2) ? val1 : val2;  // seeing the larger number

    cout << "Smaller Integer Value: " << smaller << '\n';
    cout << "Larger Integer Value: " << larger << '\n';

    cout << "Sum of the two: " << val1 + val2 << '\n';
    cout << "The difference between the two(1st number and 2nd): " << val1 - val2 << '\n';
    cout << "The difference between the two(larger minus smaller): " << larger - smaller << '\n';
    cout << "The difference between the two(smaller minus larger): " << smaller - larger << '\n';
    cout << "The product of the two: " << val1 * val2 << '\n';

    if (val2 != 0)
        cout << "Ratio (Value1 / Value2): " << static_cast<double>(val1) / val2 << '\n';
    else
        cout << "Ratio (Value1 / Value2): undefined (divison by zero)\n";

    return 0;
}
