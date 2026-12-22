#ifndef WALLETPASS_H
#define WALLETPASS_H

#include"ridepass.h"

class walletpass:public ridepass{
    private:
    double balance;
    double ridefixedcost;
public:
walletpass(string pid,string sname,bool a,double b,double cost);
void addmoney(double amount);
void riderecord();
bool canboard();
};
 #endif