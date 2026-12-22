#ifndef B_H
#define B_H
#include <iostream>
using namespace std;

class A {
   char *cptr;
   protected:
     void print ();
public:
      A(const *char&n);
};	
 class B {
   char* cptr;
   protected:
     void print ();
public:
    B(const *char&ch);
};	
 class C: public A, public B {
   char* cptr;
   public:
      C( char obj);
     void print (); 
 
};
