
#include <iostream>
#include <vector>

#include "employeeclass.cpp"
#include "fulltime.cpp"
#include "parttime.cpp"
#include "commissionbased.cpp"

using namespace std;

int main()
{
    
    vector<Employee*> employees;
    employees.push_back(
      new Fulltime("101", "Ali", 50000)
    );
    employees.push_back(
        new parttime("102", "Ahmed", 40, 500)
    );
    employees.push_back(
        new commissionbased("103", "Sara", 30000, 100000)
    );

    double totalPayroll = 0;

    for (int i = 0; i < employees.size(); i++)
    {
        employees[i]->display();

        totalPayroll += employees[i]->calculatesalary();

    }

    cout << "Total Payroll: " << totalPayroll << endl;

    // Delete dynamically created objects
    for (int i = 0; i < employees.size(); i++)
    {
        delete employees[i];
    }

    return 0;
}
