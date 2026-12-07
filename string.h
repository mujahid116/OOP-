#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String
{
private:
    char* str{};
    int length{};

    static char* copy(const char*);
    static int len(const char*);

public:
    String();
    String(const char*);
    String(const String&);

    ~String();

    int getlength() const;

    const char& operator[](const int) const;

    String& operator=(const String&);
    String& operator+=(const String&);

    bool operator<(const String&) const;
    bool operator>(const String&) const;
    bool operator==(const String&) const;
};

ostream& operator<<(ostream&, const String&);
istream& operator>>(istream&, String&);

#endif