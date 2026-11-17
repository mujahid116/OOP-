#include"DArray.h"

DArray::DArray() {
    iptr = nullptr;
    size = 0;
}
// Push Back Function
void DArray::push_back(int value) {
    int* temp = new int[size + 1];

    for (int i = 0; i < size; i++) {
        temp[i] = iptr[i];
    }

    temp[size] = value;

    delete[] iptr;
     iptr= temp;
    size++;
}

// Assignment Operator
DArray& DArray::operator=(const DArray& obj) {
    if (this != &obj) {
        delete[] iptr;
       size = obj.size;
        iptr = new int[size];

        for (int i = 0; i < size; i++) {
            iptr[i] = obj.iptr[i];
        }
         
    }

    return *this;
}

// Output Operator
ostream& operator<<(ostream& out, const DArray& obj) {
    for (int i = 0; i < obj.size; i++) {
        out << obj.iptr[i] << " ";
    }

    return out;
}
DArray::~DArray() {
    delete[] iptr;
}