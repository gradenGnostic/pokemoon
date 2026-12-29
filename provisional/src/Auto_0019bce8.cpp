// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0019bd18(uint32_t*);
void FUN_002feaa8(void*);
extern "C" void Auto_0019bce8(uint32_t* arg0) __asm__("Auto_0019bce8");
extern "C" void Auto_0019bce8(uint32_t* arg0) {
void* p = FUN_0019bd18(arg0);
if (p != 0) {
    void* q = (uint8_t*)p - 8;
    void* f = *(void**)q;
    if (f != 0) {
        ((void(*)(void*))f)(q);
        return;
    }
    FUN_002feaa8(q);
}
}
