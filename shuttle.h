
#ifndef SHUTTLE_H
#define SHUTTLE_H
using namespace std;

class Shuttle
{
private:
    string shuttleID;
    int maxCapacity;
    int passengers;

public:
    Shuttle(string id, int capacity);

    bool hasOpenSeat();
    void addPassenger();
};
 #endif
