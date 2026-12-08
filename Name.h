#ifndef NAME_H
#define NAME_H

#include<string>
using namespace std;

class Name
{
private:
    string firstName;
    char middleName;
    string lastName;
public:
    Name(string f,char m,string l);
    Name(const Name&obj);
    Name& operator=(const Name&obj);
    virtual void print() const ;

    virtual ~Name() {}
};
 #endif