// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035f20c(void*);
void FUN_0035f15c(void*);
void FUN_0035f21c(void*);
void FUN_0035f17c(void*);
void FUN_0030181c(void*);
extern "C" uint32_t* Auto_003ad6c0(uint32_t* arg0) __asm__("Auto_003ad6c0");
extern "C" uint32_t* Auto_003ad6c0(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(uint32_t*)o = *(const uint32_t*)(uintptr_t)0x003AD72C;
void* a = *(void**)(o + 4);
FUN_0035f20c(a);
void* b = *(void**)(o + 8);
FUN_0035f15c(b);
FUN_0035f21c(a);
if (a) {
    void** vt = *(void***)a;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(a);
    *(void**)(o + 4) = 0;
}
FUN_0035f17c(b);
if (b) {
    FUN_0030181c(b);
    *(void**)(o + 8) = 0;
}
return (uint32_t*)o;
}
