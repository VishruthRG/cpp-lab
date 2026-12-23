#include<iostream>

using namespace std;

double find_square(double);

int main() {
    double square = find_square(1.234);
    cout << "Square of 1.234 is: " << square << "\n";
}

double find_square(double x) {
    return x * x;
}