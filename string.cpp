#include "String.h"
#include <string>
#include <cstring>

// Calculate length
int String::len(const char* s)
{
    int find_len = 0;

    while (s[find_len] != '\0')
    {
        find_len++;
    }

    return find_len;
}

// Copy character array
char* String::copy(const char* s)
{
    int size = len(s);

    char* temp = new char[size + 1];

    for (int i = 0; i <= size; i++)
    {
        temp[i] = s[i];
    }

    return temp;
}

// Default constructor
String::String()
{
    str = nullptr;
    length = 0;
}

// Parameterized constructor
String::String(const char* s)
{
    length = len(s);
    str = copy(s);
}

// Copy constructor
String::String(const String& rhs)
{
    length = rhs.length;

    if (rhs.str != nullptr)
        str = copy(rhs.str);
    else
        str = nullptr;
}

// Destructor
String::~String()
{
    delete[] str;
    str = nullptr;
}

// Get length
int String::getlength() const
{
    return length;
}

// Subscript operator
const char& String::operator[](const int i) const
{
    return str[i];
}

// Assignment operator
String& String::operator=(const String& rhs)
{
    if (this != &rhs)
    {
        delete[] str;

        if (rhs.str != nullptr)
            str = copy(rhs.str);
        else
            str = nullptr;

        length = rhs.length;
    }

    return *this;
}

// Concatenation operator
String& String::operator+=(const String& rhs)
{
    char* temp = new char[length + rhs.length + 1];

    for (int i = 0; i < length; i++)
    {
        temp[i] = str[i];
    }

    for (int i = 0; i < rhs.length; i++)
    {
        temp[length + i] = rhs.str[i];
    }

    temp[length + rhs.length] = '\0';

    delete[] str;

    str = temp;
    length = length + rhs.length;

    return *this;
}

// Less than operator
bool String::operator<(const String& rhs) const
{
    return strcmp(str, rhs.str) < 0;
}

// Greater than operator
bool String::operator>(const String& rhs) const
{
    return strcmp(str, rhs.str) > 0;
}

// Equal operator
bool String::operator==(const String& rhs) const
{
    return strcmp(str, rhs.str) == 0;
}

// Output operator
ostream& operator<<(ostream& out, const String& s)
{
    for (int i = 0; i < s.getlength(); i++)
    {
        out << s[i];
    }

    return out;
}

// Input operator
istream& operator>>(istream& in, String& s)
{
    string temp;
    in >> temp;

    String obj(temp.c_str());
    s = obj;

    return in;
}