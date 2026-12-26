#pragma once
#include<cstdio>
template<typename T>
struct DefaultDelete {
    void operator()(T* p) const {delete p;}
};

struct FileCloser {
    void operator()(FILE* f) const {
        std::fclose(f);
    }
};

template<typename T, typename D = DefaultDelete<T>>
class UPTR {
    private:
        T* uptr = nullptr;
        D deleter;
    public:
        UPTR() =default;

        explicit UPTR(T* x) {
            uptr = x;
        }

        UPTR(const UPTR& x) =delete;

        UPTR& operator=(const UPTR& x) =delete;

        UPTR(UPTR&& x) noexcept {
            uptr = x.uptr;
            x.uptr = nullptr;
        }

        UPTR& operator=(UPTR&& x) noexcept {
            if (this != &x) {
                if (uptr) {
                    deleter(uptr);
                }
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
            if (loc) {
                deleter(loc);
            }
            
        }

        T* get() const {
            return uptr;
        }


        ~UPTR() {
            if (uptr) {
                deleter(uptr);
            }
        }
};