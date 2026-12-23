#include "Vector.h"

Vector::Vector(int i) {
    elem = new double[i];
    sz = i;
}

double& Vector::operator[](int i) {
    return elem[i];
}

int Vector::size() {
    return sz;
}

Vector::~Vector() {
    delete[] elem;
}

double Vector::sum_of_elements() {
    double total = 0;
    for (int i = 0; i < sz; i++) {
        total += elem[i];
    }
    return total;
}