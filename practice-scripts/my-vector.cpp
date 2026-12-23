#include<iostream>

class Vector {
    private:
        double* elem = nullptr;
        int sz = 0;
    
    public:
        // parameterized constructor
        Vector() =default;
        Vector(int i) {
            elem = new double[i];
            sz = i;
        }

        // copy constructor
        Vector(const Vector& a) {
            elem = new double[a.sz];
            for(int i = 0; i < a.sz; i++) {
                elem[i] = a.elem[i];
            }
            sz = a.sz;
        }
        

        //copy assignment operator
        Vector& operator=(const Vector& a) {
            double* new_elem = new double[a.sz];
            for(int i = 0; i < a.sz; i++) {
                new_elem[i] = a.elem[i];
            }
            delete[] elem;
            elem = new_elem;
            sz = a.sz;
            return *this;

        }
        

        // move constructor
        Vector(Vector&& a) noexcept {
            elem = a.elem;
            sz = a.sz;

            a.elem = nullptr;
            a.sz = 0;
        }

        // move assignment operator
        Vector& operator=(Vector&& a) noexcept {
            if (this != &a) {
                delete[] elem;
                elem = a.elem;
                sz = a.sz;
                a.elem = nullptr;
                a.sz = 0;
            }
            return *this;
        }

        // destructor
        ~Vector() {
            delete[] elem;
        }
};