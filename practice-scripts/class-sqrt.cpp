#include<iostream>
#include<cmath>

double sqrt(double);

class Vector {
    public:
        Vector(int i);
        double& operator[](int sz);
        int size();
    
    private:
        double* elem;
        int sz;
};

double sqrt(double num) {
    return std::sqrt(num);
}

Vector::Vector(int sz) : elem{new double[sz]}, sz {sz} {};

double& Vector::operator[](int i) {
    return elem[i];
}

int Vector::size() {
    return sz;
}