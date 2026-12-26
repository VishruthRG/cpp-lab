#include<iostream>
#include<iterator>
#include<string>
#include<vector>
#include<algorithm>
int main() {
    std::ostream_iterator<std::string> oo {std::cout};
    *oo = "Hello";
    ++oo;
    *oo = "World\n";

    std::vector<std::string> test {"ABC", "DEF", "GHI"};

    std::copy(test.begin(), test.end() - 1  , oo);
}