// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0055b1e4(int32_t* arg0, int32_t* arg1) __asm__("Auto_0055b1e4");
extern "C" void Auto_0055b1e4(int32_t* arg0, int32_t* arg1) {
if (arg1 == 0) return;
struct Rec {
    void operator()(int32_t* r, int32_t* n) {
        if (n == 0) return;
        int32_t* cur = n;
        do {
            (*this)(r, (int32_t*)(uintptr_t)cur[3]);
            int32_t* nxt = (int32_t*)(uintptr_t)cur[2];
            cur[3] = (int32_t)(uintptr_t)r[1];
            r[1] = (int32_t)(uintptr_t)cur;
            cur = nxt;
        } while (cur != 0);
    }
} rec;
rec(arg0, arg1);
}
