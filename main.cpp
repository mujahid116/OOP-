#include<iostream>
#include "Fraction.h"
using namespace std;

int main()
{
    Fraction f1, f2, result;

    f1.setFraction(1, 2);
    f2.setFraction(3, 4);

    cout << "First Fraction: ";
    f1.display();

    cout << "Second Fraction: ";
    f2.display();

    result = f1 + f2;
    cout << "Addition: ";
    result.display();

    result = f1 - f2;
    cout << "Subtraction: ";
    result.display();

    result = f1 * f2;
    cout << "Multiplication: ";
    result.display();

    result = f1 / f2;
    cout << "Division: ";
    result.display();

    cout << "\nPrefix Increment (++f1): ";
    ++f1;
    f1.display();

    cout << "Postfix Increment (f1++): ";
    f1++;
    f1.display();

    cout << "Prefix Decrement (--f1): ";
    --f1;
    f1.display();

    cout << "Postfix Decrement (f1--): ";
    f1--;
    f1.display();

    return 0;
}