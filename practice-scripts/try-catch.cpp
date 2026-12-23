#include<iostream>
#include<stdexcept>

class Vector {
    public:
        Vector(int i) {
            if (i < 0) {
                throw std::length_error{"Length should be greater than or equal to 0"};
            }
            elem = new double[i];
            sz = i;
        }
        double& operator[](int i) {
            if (!(0 <= i && i < sz)) {
                throw std::out_of_range {"Error: Vector::operator[] accessing out of bounds"};
            }
            return elem[i];
        }
        ~Vector() {
            delete[] elem;
        }

    private:
        double *elem;
        int sz;
};

int main() {
    Vector v(3);
    v[0] = 1;
    std::cout << v[0] << "\n";
    // v[5] = 6;
    try {
        // v[5] = 6;
        Vector v2(-47);
    }
    catch (const std::exception& err) {
        std::cerr << err.what() << "\n"; 
    }
}