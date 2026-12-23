#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> vi(5);
    vector<int> vi2 {1,2,3,4,5};

    vector<char> ci(3);
    vector<char> ci2{'a', 'b', 'c'};

    int x {};
    cout << x;

    bool b {true};
    cout << b;

    // for (auto& a : vi) {
    //     cout << a;
    // }
    // for (auto& a : vi2) {
    //     cout << a;
    // }
    for (auto& a : ci) {
        cout << a;
    }
    // for (auto& a : ci2) {
    //     cout << a;
    // }
}