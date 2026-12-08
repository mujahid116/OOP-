
#include "Name.h"
#include<iostream>
// 1. Parameterized Constructor
Name::Name(string f, char m, string l)
{
    firstName = f;
    middleName = m;
    lastName = l;
}

// 2. Copy Constructor
Name::Name(const Name& obj)
{
    firstName = obj.firstName;
    middleName = obj.middleName;
    lastName = obj.lastName;
}

// 3. Assignment Operator
Name& Name::operator=(const Name& obj)
{
    if (this != &obj)
    {
        firstName = obj.firstName;
        middleName = obj.middleName;
        lastName = obj.lastName;
    }

    return *this;
}

// 4. Print Function
 void Name::print() const
{
    cout << firstName << " "<< middleName << " "<< lastName;
}

