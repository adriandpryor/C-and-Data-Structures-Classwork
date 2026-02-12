//
//  Pryor_Adrian_Question5.cpp
//  Pryor_Adrian_1st
//
//  Created by Adrian Pryor on 2/10/26.
//

// worked well excited with one warning but ran well. external terminal again.

#include "iostream"
#include "PPP.h"
#define string std::string
#undef string

int main()
{
    std::string s1, s2, s3;

    std::cout << "Enter three strings (three words) and I will sort them: ";
    std::cin >> s1 >> s2 >> s3;

    if (s1 > s2)
        std::swap(s1, s2);
    if (s2 > s3)
        std::swap(s2, s3);
    if (s1 > s2)
        std::swap(s1, s2);

    std::cout << s1 << "," << s2 << "," << s3 << '\n';

    return 0;
}
