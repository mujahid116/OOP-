#ifndef TITLEDNAME_H
#define TITLEDNAME_H

#include "Name.h"

class TitledName : public Name {
private:
    char* title;

public:
    TitledName(const char* title, const char* first, char middle, const char* last);

    TitledName(const TitledName& other);

    TitledName& operator=(const TitledName& other);
    ~TitledName();
    void setTitle(const char* newTitle);
    void print() const ;
};

#endif
