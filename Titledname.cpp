#include"Name.h"
#include "TitledName.h"
#include <iostream>
#include <cstring>

using namespace std;

// Constructor: initializes base class Name and allocates memory for title
TitledName::TitledName(const char* title, const char* first, char middle, const char* last)
    : Name(first, middle, last) {
    if (title != nullptr) {
        this->title = new char[strlen(title) + 1];
        strcpy(this->title, title);
    } else {
        this->title = nullptr;
    }
}

// Copy constructor: invokes Name's copy constructor and deep-copies title
TitledName::TitledName(const TitledName& other)
    : Name(other) {
    if (other.title != nullptr) {
        this->title = new char[strlen(other.title) + 1];
        strcpy(this->title, other.title);
    } else {
        this->title = nullptr;
    }
}

// Copy assignment operator: handles self-assignment, calls base assignment, and deep-copies title
TitledName& TitledName::operator=(const TitledName& other) {
    if (this != &other) {
        Name::operator=(other); // Copy base class members

        delete[] title; // Free existing memory

        if (other.title != nullptr) {
            title = new char[strlen(other.title) + 1];
            strcpy(title, other.title);
        } else {
            title = nullptr;
        }
    }
    return *this;
}

// Destructor: frees dynamically allocated title (base ~Name() runs automatically)
TitledName::~TitledName() {
    delete[] title;
}

// Updates the title safely
void TitledName::setTitle(const char* newTitle) {
    delete[] title;
    if (newTitle != nullptr) {
        title = new char[strlen(newTitle) + 1];
        strcpy(title, newTitle);
    } else {
        title = nullptr;
    }
}

// Prints the title followed by the base class Name::print()
void TitledName::print() const {
    if (title != nullptr) {
        cout << title << " ";
    }
    Name::print();
}
