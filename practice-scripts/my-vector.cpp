#include<iostream>
#include<string>
#include<stdexcept>
#include<algorithm>
#include<initializer_list>
#include<utility>

template<typename T>
class Vector {
    private:
        T* elem = nullptr;
        int sz = 0;
        int cap = 0;
    public:
        Vector() =default;
        
        explicit Vector(int i) {
            if (i < 0) {
                throw std::length_error{"Vector length cannot be negative"};
            }
            elem = new T[i];
            sz = i;
            cap = i;
        }

        Vector(std::initializer_list<T> lst) {
            elem = new T[lst.size()];
            sz = static_cast<int>(lst.size());
            std::copy(lst.begin(), lst.end(), elem);
            cap = sz;
        }

        Vector(const Vector& a) {
            elem = new T[a.sz];
            for (int i = 0; i < a.sz; i++) {
                elem[i] = a.elem[i];
            }
            sz = a.sz;
            cap = sz;
        }

        Vector& operator=(const Vector& a) {
            T* new_elem = new T[a.sz];
            for(int i = 0; i < a.sz; i++) {
                new_elem[i] = a.elem[i];
            }
            delete[] elem;
            elem = new_elem;
            sz = a.sz;
            cap = sz;

            return *this;
        }

        Vector(Vector&& a) noexcept {
            elem = a.elem;
            sz = a.sz;
            cap = a.cap;

            a.elem = nullptr;
            a.sz = 0;
            a.cap = 0;
        }

        Vector& operator=(Vector&& a) noexcept {
            if (this != &a) {
                delete[] elem;
                elem = a.elem;
                sz = a.sz;
                cap = a.cap;

                a.elem = nullptr;
                a.sz = 0;
                a.cap = 0;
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

        void reserve(int i) {
            if (i <= cap) {
                return;
            }
            else {
                T* new_loc = new T[i];
                for(int j = 0; j < sz; j++) {
                    new_loc[j] = std::move(elem[j]);
                }
                delete[] elem;
                elem = new_loc;
                cap = i;
            }
        }

        void push_back(const T& x) {
            T tmp = x;
            if (cap == sz) {
                reserve(cap == 0 ? 1 : cap * 2);
            }
            elem[sz] = tmp;
            sz += 1;
        }

        int capacity() {
            return cap;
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

    Vector<int> v;
    for (int i = 0; i < 10; i++) {
        v.push_back(i);
        std::cout << v[i] << ' ' << v.size() << ' ' << v.capacity() << '\n';
    }

    Vector<int> b = std::move(v);
    v.push_back(5);                                   // using a moved-from vector
    std::cout << v[0] << ' ' << v.size() << '\n';     // 5 1

    v.push_back(v[0]);
    std::cout << v[0] << ' ' << v.size() << '\n';
}