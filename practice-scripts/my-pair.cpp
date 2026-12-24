#include<iostream>
#include<concepts>
template<std::integral T, std::integral S>
class Pair {
    private:
        T a = 0;
        S b = 0;
    public:
        Pair() =default;
        Pair(T p1, S p2) {
            a = p1;
            b = p2;
        }

        T first() const {
            return a;
        }

        S second() const {
            return b;
        }
        
        auto sum() const {
            return a + b;
        }

};

int main() {
    Pair<int,int> p1 = {4, 5};
    std::cout << p1.second() << "\n";

}