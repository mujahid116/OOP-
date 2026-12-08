
#include "A.h"
#include<iostream>
using namespace std;
A::A(const int&n)
{
    ANum = n;
}

B::B(const char&ch)
{
    BChar = ch;
}

C::C(char ch, double d, int n)
    : A(n), B(ch)
{
    CDouble = d;
}
void C::print()
{
    B::print();

    cout << "CDouble = " << CDouble << endl;

    A::print();
}
