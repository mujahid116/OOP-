
#ifndef A_H
#define A_H

#include <iostream>
using namespace std;

class A
{
private:
    int ANum{};

protected:
    void print()
    {
        cout << "ANum = " << ANum << endl;
    }

public:
    A(const int&n);
};

class B
{
private:
    char BChar{};

protected:
    void print()
    {
        cout << "BChar = " << BChar << endl;
    }

public:
    B(const char& ch);
};

class C : public A, public B
{
private:
    double CDouble{};

public:
    C(char ch, double d, int n);
    void print();
};

#endif
