#include<iostream>
#include<string>
#include<cstdio>
#include<utility>
#include <gtest/gtest.h>
#include "unique-ptr.hpp"

int main() {
    UPTR<std::string> s(new std::string{"AAPL"});
    std::cout << *s << ' ' << s->size() << '\n';   // AAPL 4
    UPTR<std::string> t = std::move(s);
    std::cout << (s ? "full" : "empty") << '\n';   // empty
    UPTR<int> p(new int{1});
    p.reset(new int{2});                          // the 1 is deleted
    std::cout << *p << '\n';                      // 2
    int* raw = p.release();
    std::cout << *raw << ' ' << (p ? "full" : "empty") << '\n';   // 2 empty
    delete raw;                                   // now it's our job
    UPTR<FILE, FileCloser> f(std::fopen("t.txt", "w"));
    if (f) std::fputs("hello\n", f.get());
    UPTR<FILE, FileCloser> g = std::move(f);   // only g should close the file
}