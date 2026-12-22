#include"Shuttle.h"
using namespace std;

Shuttle::Shuttle(string sid,int capacity){
    shuttleid=sid;
    maxcapacity=capacity;
    passengers=0;
}
bool Shuttle::hasOpenSeat()
{
    return passengers < maxCapacity;
}
void Shuttle::addPassenger()
{
    if (hasOpenSeat())
    {
        passengers++;
    }
}