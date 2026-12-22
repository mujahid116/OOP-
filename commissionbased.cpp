class commissionbased:public Employee{
    private:
     double basesalary;
     double totalsales;
    public:
     commissionbased(string id,string n,double base,double sales):Employee(id,n)
     {
        basesalary=base;
        totalsales=sales;
     }
     double calculatesalary() override
     {
        return basesalary +( totalsales * 0.10);
     }
     void display() override
     {
    cout << "Category: Commissionbased" << endl;
    Employee::display();
    cout << "Salary: " << calculatesalary() << endl;
     }
};