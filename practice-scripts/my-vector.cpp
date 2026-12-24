#include<iostream>
#include<string>
#include<stdexcept>
#include<algorithm>
#include<initializer_list>


template<typename T>
class Vector {
    private:
        T* elem = nullptr;
        int sz = 0;
    public:
        Vector() =default;
        
        explicit Vector(int i) {
            if (i < 0) {
                throw std::length_error{"Vector length cannot be negative"};
            }
            elem = new T[i];
            sz = i;
        }

        Vector(std::initializer_list<T> lst) {
            elem = new T[lst.size()];
            sz = static_cast<int>(lst.size());
            std::copy(lst.begin(), lst.end(), elem);
        }

        Vector(const Vector& a) {
            elem = new T[a.sz];
            for (int i = 0; i < a.sz; i++) {
                elem[i] = a.elem[i];
            }
            sz = a.sz;
        }

        Vector& operator=(const Vector& a) {
            T* new_elem = new T[a.sz];
            for(int i = 0; i < a.sz; i++) {
                new_elem[i] = a.elem[i];
            }
            delete[] elem;
            elem = new_elem;
            sz = a.sz;

            return *this;
        }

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

        ~Vector() {
            delete[] elem;
        }

        const T& operator[](int i) const {
            return elem[i];
        }

        T& operator[](int i) {
            return elem[i];
        }

        int size() const {
            return sz;
        }

        const T* begin() const {
            return elem;
        }

        T* begin() {
            return elem;
        }


        const T* end() const {
            return elem + sz;
        }

        T* end() {
            return elem + sz;
        }


};

int main() {
    Vector<double> vd {2.71323, 3.141598};
    Vector<std::string> vs {"ABC", "DEF"};

    for (int i = 0; i < vd.size(); i++) {
        std::cout << vd[i] << " ";
    }
    std::cout << "\n";

    for (int i = 0; i < vs.size(); i++) {
        std::cout << vs[i] << " ";
    }
    std::cout << "\n";

    for (const auto& item : vd) {
        std::cout << item << " ";
    }
    std::cout << "\n";
    Vector<char> vc(3);
    vc = {'a','b','c','d'};
    Vector<char> vc2 = vc;
    
    for (const auto& item : vc2) {
        std::cout << item << " ";
    }

    std::cout << "\n";
}