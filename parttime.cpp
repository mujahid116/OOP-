class parttime:public Employee{
    private:
     double hoursworked;
     double hourlyrate;
    public:
     parttime(string id,string n,double hour,double rate):Employee(id,n){
        hoursworked=hour;
        hourlyrate=rate;
     }
     double calculatesalary() override{
        return hoursworked * hourlyrate;
     }
     void display() override
   {
    cout << "Category: Part Time" << endl;
    Employee::display();
    cout << "Salary: " << calculatesalary() << endl;
      }
};