#include<iostream>

class Complex {
    private:
        double re;
        double im;
    public:
        Complex(double r, double i): re {r}, im {i} {}
        Complex(double r): re {r}, im {0} {}
        Complex() : re {0}, im {0} {}
        
        double real() const { return re; }
        void real(double d) { re = d; }
        double imaginary() const { return im; }
        void imaginary(double d) { im = d; }

        Complex& operator+=(Complex z) {
            re += z.re;
            im += z.im;

            return *this;
        }

        Complex& operator-=(Complex z) {
            re -= z.re;
            im -= z.im;

            return *this;
        }

        

};

Complex operator+(Complex a, Complex b) {
            return a += b;
    }

int main() {
    // Complex z1{5, -5};
    // Complex z2{6};
    // Complex z3;

    // std::cout << "Real part of z1: " << z1.real() << "\n";

    // z1.real(6);

    // std::cout << "Real part of z1: " << z1.real() << "\n";

    // z2 += z1;

    // std::cout << "Added to z2: " << z2.real()  << "+" << z1.imaginary() << "i" << "\n";
    Complex z1 {};
    Complex z2 {};
    std::cout << "Enter real part of z1: " << "\n";
   
    double r1;
    std::cin >> r1;
    z1.real(r1);

    std::cout << "Enter imaginary part of z1: " << "\n";
    double i1;
    std::cin >> i1;
    z1.imaginary(i1);

    std::cout << "Enter real part of z2: " << "\n";
   
    double r2;
    std::cin >> r2;
    z2.real(r2);

    std::cout << "Enter imaginary part of z2: " << "\n";
    double i2;
    std::cin >> i2;
    z2.imaginary(i2);

    Complex z3 {};
    z3 = z1 + z2;

    std::cout << z3.real() << " + " << z3.imaginary() << "i" <<"\n";
    z1 = z2;
    std::cout << z2.real() << "\n";
}