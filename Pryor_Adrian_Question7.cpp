//
//  Pryor_Adrian_Question7.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//
// ran well with a warning. external terminal again.

#include "iostream"
#include "PPP.h"
#define string std::string
#undef string

int main()
{
    std::string operation;
    double a = 0.0, b = 0.0;

    cout << "Enter an operation (math operation) followed by two numbers: \n";
    cout << "Example: + 100 3.14\n"; // example from the homework
    cin >> operation >> a >> b;

    if (operation == "+" || operation == "plus") // addition operation
        cout << "Your output is:  " << a + b << '\n';

    else if (operation == "-" || operation == "minus") // subtraction operation
        cout << "Your output is: " << a - b << '\n';

    else if (operation == "*" || operation == "multiply") // multiplication operation
        cout << "Your output is: " << a * b << '\n';

    else if (operation == "/" || operation == "divide")
    {
        if (b == 0)
            cout << "Error! Division by zero is undefined.\n"; // not all division is good
        else
            cout << "Your output is: " << a / b << '\n';
    }
    else
        cout << "Your output: is unknown... we don't know what you did... " << a / b << '\n'; // haha a little joke cause how you do that

    return 0;
}
