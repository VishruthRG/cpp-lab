#include<iostream>
#include<array>

using namespace std;

int main() {
    char c[6];
    c[0] = '1';
    c[1] = 'b';

    array<char, 1> b{6};

    cout << b[0];

    cout << sizeof(char) << " " << sizeof(c) << endl;

    for (int i = 0; i < sizeof(c) / sizeof(char); i ++) {
        cout << c[i] << endl;
    }
}