// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010f86c(void*, void*);
extern "C" void Auto_0039e5e8(void* arg0) __asm__("Auto_0039e5e8");
extern "C" void Auto_0039e5e8(void* arg0) {
void* self = arg0;
uint8_t* s = (uint8_t*)self;
if (*(void**)(s + 0x98) == 0) {
    void* a0 = *(void**)(s + 0xa0);
    void* r1 = *(void**)((uint8_t*)a0 + 4);
    FUN_0010f86c(*(void**)(s + 0x80), r1);
    *(void**)(s + 0x98) = (void*)1;
}
void* r0 = *(void**)(s + 0x9c);
if (r0 != 0) {
    void** vt = *(void***)r0;
    void* a0 = *(void**)(s + 0xa0);
    void* r1 = *(void**)((uint8_t*)a0 + 4);
    typedef void (*Fn)(void*, void*);
    ((Fn)vt[4])(r0, r1);
    *(void**)(s + 0x9c) = 0;
}
*(int32_t*)(s + 0x94) = 0;
}
