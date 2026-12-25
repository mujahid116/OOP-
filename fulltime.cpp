
class Fulltime:public Employee{
    private:
     double monthlysalary;
    public:
     Fulltime(string id,string n,double salary):Employee(id,n)
     {
        monthlysalary=salary;
     }
    double calculatesalary() override{
          return monthlysalary;
      }
    void display() override{
    cout << "Category: Full Time" << endl;
    Employee::display();
    cout << "Salary: " << calculatesalary() << endl;
     }
};