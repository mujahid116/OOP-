#ifndef FULLNAME_H
#define FULLNAME_H

#include "TitledName.h"

class FullName : public TitledName {
private:
    char* fullname;

public:
    
    FullName(const char* title,const char* first,char middle,const char* last,const char* fullname);

    // Copy constructor (deep copy)
    FullName(const FullName& other);

    // Copy assignment operator (deep copy)
    FullName& operator=(const FullName& other);

    // Destructor
      ~FullName();

    // Setter and overridden print function
    void setHonour(const char* newFullname);
    void print() const ;
};

#endif