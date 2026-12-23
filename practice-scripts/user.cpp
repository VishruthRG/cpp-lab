#include<iostream>
#include "Vector.h"
#include<cmath>

double sum_of_sqrt_fn(Vector&);

int main() {
    
    
    std::cout << "Enter size: " << "\n";
    int values;
    std::cin >> values;
    Vector v {Vector(values)};
    std::cout << "Enter the numbers: " << "\n";
    int entry;
    for (int j = 0; j < values; j++) {
        std::cin >> entry;
        v[j] = entry;
    }
    std::cout << "Your vector values: " << "\n";
    for (int j = 0; j < values; j++) {
        std::cout << v[j] << " ";
    }
    std::cout << "\n";

    double total = sum_of_sqrt_fn(v);
    
    std::cout << "Sum of sqrt: " << total << "\n";

    std::cout << "Sum of elelemts: " << v.sum_of_elements() << "\n";
}

double sum_of_sqrt_fn(Vector& v) {
    double total = 0.0;
    for (int i = 0; i < 10; i++) {
        total += std::sqrt(v[i]);
    }
    return total;
}