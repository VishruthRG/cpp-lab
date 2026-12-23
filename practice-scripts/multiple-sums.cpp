#include<iostream>

using namespace std;

void add(double, double);
void add(int, int);

int main() {
    int num1 = 5;
    int num2 = 6;
    double num3 = 8.7;
    double num4 = 9.5;
    add(num1, num2);
    // add(num3, num4);
    // add(num1, num4);
    // add(8.7, 9.5);

}

void add(int x, int y) {
    cout << "Integer sum: " << x + y << endl;
}

void add(double x, double y) {
    cout << "Double sum: " << x + y << endl;
}