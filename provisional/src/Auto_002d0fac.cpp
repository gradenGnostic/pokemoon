// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002e961c(void*, int32_t, int32_t);
extern "C" void Auto_002d0fac(void* arg0, int32_t arg1) __asm__("Auto_002d0fac");
extern "C" void Auto_002d0fac(void* arg0, int32_t arg1) {
void* p = *(void**)((uint8_t*)arg0 + 4);
void* q = *(void**)((uint8_t*)p + 0x2c);
if (q != 0) {
    FUN_002e961c(q, arg1, 3);
    return;
}
void* r = *(void**)((uint8_t*)arg0 + 8);
void** vt = *(void***)r;
typedef void* (*Fn)(void*, int32_t);
((Fn)vt[5])(r, arg1);
}
