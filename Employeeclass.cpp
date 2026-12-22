#include <iostream>
#include <string>
using namespace std;
class Employee
{
    protected:
      string employeeid;
      string employeename;
    public:
       Employee(string id,string n){
        employeeid=id;
        employeename=n;
       }
        virtual double calculatesalary()=0;
        virtual void display(){
           cout << "ID: " << employeeid << endl;
           cout << "Name: " << employeename << endl;
           }
    virtual ~Employee(){}
};