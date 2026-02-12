//
//  Pryor_Adrian_Question8.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//

// ran successful with no warnings! external terminal though but nice.

#include "iostream"
#include "PPP.h"

int main()
{
    double val1 = 0.0;
    double val2 = 0.0;
    char op;

    cout << "Enter two numbers and an operator (math operation like a calculator, *,+,/,-): ";
    cin >> val1 >> val2 >> op;

    if (op == '+')
        cout << "The sum of " << val1 << " and " << val2 << " is: " << val1 + val2 << ".\n"; // addition
    else if (op == '-')
        cout << "The difference between " << val1 << " and " << val2 << " is: " << val1 - val2 << ".\n"; // subtraction
    else if (op == '*')
        cout << "The product of " << val1 << " and " << val2 << " is: " << val1 * val2 << ".\n"; // multiplication
    else if (op == '/')
    {
        if (val2 == 0)
            cout << "Well.. Division by zero is undefined.\n"; // division not always good to go
        else
            cout << "So," << val1 << " divided by " << val2 << " is: " << val1 / val2 << ".\n";
    }
    else
        cout << "We don't know what you did but you did it... haha start over with a real operator or number.\n";

    return 0;
}
