#include "class.h"
#include <cstring>

// Parameterized constructor
String::String(const char* s)
{
    int size = strlen(s);
    str=new char[size+1];
    for(int i=0;i<=size;i++){
        str[i]=s[i];
    }
}
// Copy constructor
String::String(const String& rhs)
{
     int size = strlen(rhs.str);
    str=new char[size+1];
    for(int i=0;i<=size;i++){
        str[i]= rhs.str[i];
    }
}

// Destructor
String::~String()
{
    delete[] str;
}
// Copy assignment operator (Deep Copy)
String& String::operator=(const String& rhs)
{
    if (this != &rhs)
    {
        delete[] str;

        int size = strlen(rhs.str);

        str = new char[size + 1];

        for (int i = 0; i <= size; i++)
        {
            str[i] = rhs.str[i];
        }
    }

    return *this;
}

// Less than operator
bool String::operator<(const String& rhs) const
{
    return strcmp(str, rhs.str) < 0;
}


// Conversion operator
String::operator const char*() const
{
    return str;
}