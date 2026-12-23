#include<iostream>

class Vector {
    private:
        double* elem;
        int sz;
    public:
        Vector(int size) {
            elem = new double[size];
            sz = size;
        }
        // Vector() =delete;
        Vector() {
            elem = nullptr;
            sz = 0;
        }
        Vector(std::initializer_list<double> lst) {
            elem = new double[lst.size()];
            sz = static_cast<int>(lst.size());

            std::copy(lst.begin(), lst.end(), elem);

        }

        Vector(const Vector& a) {
            elem = new double[a.sz];
            for (int i = 0; i < a.sz; i++) {
                elem[i] = a.elem[i];
            }
            sz = a.sz;
        } // copy constructor
        Vector& operator=(const Vector& a) {
            double* new_elem = new double[a.sz];
            for(int i=0;i<a.sz;i++) {
                new_elem[i] = a.elem[i];
            }
            delete[] elem;
            elem = new_elem;
            sz = a.sz;
            return *this;

        }// copy assignment
        Vector(Vector&& a) noexcept {
            elem = a.elem;
            sz = a.sz;

            a.elem = nullptr;
            a.sz = 0;

        }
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
        int size() {
            return sz;
        }
        double operator[](int i) {
            return elem[i];
        }
        ~Vector() {
            delete[] elem;
        }
};

int main() {
    // Vector v(10);
    // std::cout << v.size() << "\n";
    // Vector v1 {};
    Vector v2 {1,2,3,4,5};
    Vector v3 {2, 3, 4};

    // Vector v4 = v2;

    Vector v1(v2);

    // v2 = v3;

    for (int i = 0; i < v1.size(); i ++) {
        std::cout << v1[i] << " ";
    }
    std::cout<< "\n";
    v2 = v3;
    for (int i = 0; i < v2.size(); i ++) {
        std::cout << v2[i] << " ";
    }
    std::cout<< "\n";

}