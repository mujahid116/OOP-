#ifndef RIDEPASS_H
#define RIDEPASS_H
using namespace std;
class ridepass {
    protected:
     string passid;
     string studentname;
     bool active;
    public:
      ridepass(string pid,string sname,bool a);
       virtual void riderecord()=0;
       virtual bool canboard()=0;
};
 #endif