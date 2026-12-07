#include<iostream>
using namespace std;
  void swap_value(int &a,int &b){
    int temp=a;
     a=b;
     b=temp;
     cout<<"inside swap_value a="<<a<<", b="<<b<<endl;
  }
   int main(){
     int x=10,y=20;
      cout<<"before the call of function x="<<x<<" y="<<y<<endl;
      swap_value(x,y);
      cout<<"after the call of function x="<<x<<" y="<<y;
      return 0; 
   }