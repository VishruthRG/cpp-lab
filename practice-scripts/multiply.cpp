#include<iostream>

using namespace std;

auto multiply(float, float) -> void;

int main() {
    // float num1 = 6.482;
    // float num2 = 13.6259;

    float num1 {6.482};
    float num2 {13.6259};

    multiply(num1, num2);
}

auto multiply(float num1, float num2) -> void {
    cout << "Product is: " << num1 * num2 << "\n";
}