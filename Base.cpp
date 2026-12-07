#include <iostream>
#include "Base.h"

using namespace std;

Base::Base()  {
    cout << "Base()" << endl;
}

Base::~Base() {
    cout << "~Base()" << endl;
}
Derived1::Derived1()  {
    cout << "Derived1()" << endl;
}

Derived1::~Derived1() {
    cout << "~Derived1()" << endl;
}

Derived2::Derived2()  {
    cout << "Derived2()" << endl;
}

Derived2::~Derived2() {
    cout << "~Derived2()" << endl;
}
