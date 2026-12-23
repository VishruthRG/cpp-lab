#include<iostream>

class Vector {
    private:
        double* elements;
        int size;
    
    public:
        Vector(int s): elements {new double[s]}, size {s} {}
        int find_size() {
            return size;
        }
        double& operator[](int i) {
            return elements[i];
        }
        int find_sum() {
            int total = 0;
            for (int i = 0; i < size; i++) {
                total += elements[i];
            }
            return total;
        }
        ~Vector() {
            delete[] elements;
            size = 0;
        }

};

int main() {
    std::cout << "Enter size: " << "\n";
    int len = 0;
    std::cin >> len;

    Vector v(len);
    
    std::cout << "Enter values: " << "\n";
    for (int i = 0; i < len; i ++) {
        int val;
        std::cin >> val;
        v[i] = val;
    }
    int vec_size = v.find_size();
    std::cout << "Now printing the vector contents" << "\n";
    for (int i = 0; i < vec_size; i++) {
        std::cout << v[i] << " ";
    }
    std::cout << "\n";
    std::cout << "Now printing the sum" << "\n";

    std::cout << v.find_sum() << "\n";

}