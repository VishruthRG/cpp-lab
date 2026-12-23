#include<iostream>

struct Vector {
    double* elements;
    int size;
};


void init_vector(Vector& v, int size) {
    v.elements = new double[size];
    v.size = size;
}

void init_vector_ptr(Vector* v, int size) {
    v->elements = new double[size];
    v->size = size;
}

int main() {
    Vector v{};
    int size = 12;
    // init_vector(v, size);
    init_vector_ptr(&v, size);
    for (int i = 0; i < size; i++) {
        v.elements[i] = 1 + i;
        std::cout << v.elements[i] << " ";
    }
    std::cout << "\n";

    delete[] v.elements; // to avoid memory leaks
}