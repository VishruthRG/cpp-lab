#include <cassert>
#include <string>
#include <iostream>
#include "RingBuffer.h"



void test_new_buffer_is_empty() {
    RingBuffer<int, 4> rb;
    assert(rb.empty());
    assert(!rb.full());
    assert(rb.size() == 0);
}

void test_wraparound_keeps_order() {
    RingBuffer<int, 4> rb;
    int out = 0;
    rb.push(1); rb.push(2); rb.push(3);
    assert(rb.pop(out) && out == 1);
    assert(rb.pop(out) && out == 2);
    rb.push(4); rb.push(5); rb.push(6);      // tail wraps past the end of the array
    assert(rb.full());
    for (int expected : {3, 4, 5, 6}) {
        assert(rb.pop(out) && out == expected);
    }
    assert(rb.empty());
    assert(!rb.pop(out));                    // pop on empty returns false
}

void test_fill_then_push_fails() {
    RingBuffer<int, 4> rb;
    for (int i = 0; i < 4; ++i) assert(rb.push(i));   // every push up to N succeeds
    assert(rb.full());
    assert(rb.size() == 4);
    assert(!rb.push(99));                              // N+1th push is rejected
    assert(rb.size() == 4);                            // and nothing changed

    int out = 0;
    assert(rb.pop(out) && out == 0);                   // the rejected 99 didn't overwrite anything
}

void test_pop_order_fifo() {
    RingBuffer<int, 4> rb;
    rb.push(10); rb.push(20); rb.push(30);
    int out = 0;
    assert(rb.pop(out) && out == 10);
    assert(rb.pop(out) && out == 20);
    assert(rb.pop(out) && out == 30);
    assert(rb.empty());
    assert(!rb.pop(out));
}

void test_strings() {
    RingBuffer<std::string, 4> rb;
    rb.push("alpha");
    rb.push(std::string(100, 'x'));                    // long enough to live on the heap
    std::string out;
    assert(rb.pop(out) && out == "alpha");
    assert(rb.pop(out) && out.size() == 100);
    assert(rb.empty());
}

int main() {
    // test_new_buffer_is_empty();
    // test_wraparound_keeps_order();
    // // your turn: test_fill_then_push_fails, test_pop_order_fifo, test_strings
    // std::cout << "all tests passed\n";
    test_new_buffer_is_empty();
    test_wraparound_keeps_order();
    test_fill_then_push_fails();
    test_pop_order_fifo();
    test_strings();
    std::cout << "all tests passed\n";
}