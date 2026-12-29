// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* ptr_4AE544;
extern "C" void Auto_004ae50c(void* arg0) __asm__("Auto_004ae50c");
extern "C" void Auto_004ae50c(void* arg0) {
uint8_t* r1 = (uint8_t*)arg0 - 0x10;
void* obj = *(void**)((uint8_t*)arg0 + 8);
*(uint8_t*)(r1 + 0x27) = 0;
if (obj != 0) {
    void* local = ptr_4AE544;
    void* vtbl = *(void**)obj;
    typedef void (*Fn)(void*, void*);
    Fn method = *(Fn*)((uint8_t*)vtbl + 0x0C);
    method(obj, &local);
}
}
