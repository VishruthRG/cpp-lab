#include<iostream>


template<typename T>
class UPTR {
    private:
        T* uptr = nullptr;
    public:
        UPTR() =default;

        explicit UPTR(T* x) {
            uptr = x;
        }

        UPTR(const UPTR& x) =delete;

        UPTR& operator=(const UPTR& x) = delete;

        UPTR(UPTR&& x) noexcept {
            uptr = x.uptr;
            x.uptr = nullptr;
        }

        UPTR& operator=(UPTR&& x) noexcept {
            if (this != &x) {
                delete uptr;
                uptr = x.uptr;
                x.uptr = nullptr;
            }
            return *this;
        }

        T& operator*() const {
            return *uptr;
        }

        T* operator->() const {
            return uptr;
        }

        explicit operator bool() const {
            return uptr != nullptr;
        }

        T* release() {
            T* loc = uptr;
            uptr = nullptr;
            return loc;
        }

        void reset(T* p = nullptr) {
            T* loc = uptr;
            uptr = p;
            delete loc;
        }

        ~UPTR() {
            delete uptr;
        }
};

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
}