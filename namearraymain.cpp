#include<iostream>
#include"Name.h"
#include"Titledname.h"
#include"FullName.h"
using namespace std;

int main(){
    Name *nameArray[3];
    nameArray[0]=new Name{"Certified",'F',"Programming"};
    nameArray[1]=new TitledName{"Mr.","Certified",'F',"Programming"};
    nameArray[2]=new FullName{"Mr.","Certified",'F',"Programming","Failed"};

    for (int i{} ; i < 3; i++)
    {
        nameArray[i]->print();
        cout<<endl;
    }
    for (int i {}; i < 3; i++)
{
    delete nameArray[i];
    cout<<"Destructor called"<<endl;
}
}