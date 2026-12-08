#include"Name.h"
#include"Titledname.h"
#include "FullName.h"
#include <iostream>
#include <cstring>

using namespace std;

// Constructor
FullName::FullName(const char* title,const char* first,char middle,const char* last,const char* fullname)
    : TitledName(title, first, middle, last) {
    if (fullname != nullptr) {
        this->fullname = new char[strlen(fullname) + 1];
        strcpy(this->fullname, fullname);
    } else {
        this->fullname = nullptr;
    }
}

// Copy constructor
FullName::FullName(const FullName& other)
    : TitledName(other) {

    if (other.fullname != nullptr) {
        fullname = new char[strlen(other.fullname) + 1];
        strcpy(fullname, other.fullname);
    } else {
        fullname = nullptr;
    }
}

// Copy assignment operator
FullName& FullName::operator=(const FullName& other) {
    if (this != &other) {

        // Copy base class members
        TitledName::operator=(other);

        // Free old memory
        delete[] fullname;

        // Deep copy fullname
        if (other.fullname != nullptr) {
            fullname = new char[strlen(other.fullname) + 1];
            strcpy(fullname, other.fullname);
        } else {
            fullname = nullptr;
        }
    }

    return *this;
}

// Destructor
FullName::~FullName() {
    delete[] fullname;
}

// Setter
void FullName::setHonour(const char* newFullname) {
    delete[] fullname;

    if (newFullname != nullptr) {
        fullname = new char[strlen(newFullname) + 1];
        strcpy(fullname, newFullname);
    } else {
        fullname = nullptr;
    }
}

// Print function
void FullName::print() const {
     TitledName::print();
    if (fullname != nullptr) {
        cout <<" "<< fullname ;
    }

    
}