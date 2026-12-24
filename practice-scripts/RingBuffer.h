#pragma once
#include<iostream>
#include<array>
template<typename T, std::size_t N>
class RingBuffer {
    private:
        std::array<T, N> buf;
        size_t head = 0;
        size_t tail = 0;
        size_t count = 0;
    public:
        RingBuffer() =default;
        
        bool push(const T& item) {
            if (!full()) {
                buf[tail] = item;
                tail = (tail + 1) % N;
                count += 1;
                return true;
            }
            else {
                return false;
            }
        }

        bool pop(T& out) {
            if (!empty()) {
                out = buf[head];
                head = (head + 1) % N;
                count -= 1;
                return true;
            }
            else {
                return false;
            }
        }

        bool full() const {
            if (head == tail && count == N) {
                return true;
            }
            else return false;
        }

        bool empty() const {
            if (head == tail && count == 0) {
                return true;
            }
            else return false;
        }

        size_t size() const {
            return count;
        }

        constexpr size_t capacity() const {
            return N;
        }
};