#include"walletpass.h"
using namespace std;

walletpass::walletpass(string pid,string sname,bool a,double b,double cost) : RidePass(pID, sID, a)
{
    balance=b;
    ridefixedcost=cost;
}
void walletpass::addmoney(double amount){
    if(amount>0){
        balance+=amount;
    }
 }
 bool walletpass::canboard(){
   return active && balance>=ridefixedcost;
 }
  void walletpass::riderecord(){
    if(canboard()){
        balance -= ridefixedcost;
    }
  }