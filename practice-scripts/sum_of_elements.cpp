#include<iostream>
#include<vector>

auto sum_of_array(const std::vector<int>&) -> const int;

int main() {
    std::vector<int> v {1,2,3,4,5};
    int sum = sum_of_array(v);
    std::cout << sum << "\n";
    sum += 1;

}

auto sum_of_array(const std::vector<int>& v) -> const int {
    int sum = 0;
    for (auto num : v) {
        sum += num;
    }
    return sum;
}   