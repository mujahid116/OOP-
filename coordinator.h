#ifndef COORDINATOR_H
#define COORDINATOR_H
#inclde"DArray.h"
#include"ridepass.h"
#include"shuttle.h"
class Coordinator
{
private:
    DArray<Shuttle*>shuttles
public:
    void addShuttle(Shuttle& shuttles);
    bool requestboarding(Shuttle& shuttles,ridepass& pass);
};
 #endif