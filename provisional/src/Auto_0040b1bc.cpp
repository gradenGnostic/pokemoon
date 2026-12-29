// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0040b1bc(void* arg0) __asm__("Auto_0040b1bc");
extern "C" void* Auto_0040b1bc(void* arg0) {
void* __member = *(void**)((uint8_t*)arg0 + 0x24);
void* __vt = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0040b1fc;
*(void**)arg0 = __vt;
if (__member != 0) {
    void* __mvt = *(void**)__member;
    ((void(*)(void*))(uintptr_t)*(const uint32_t*)((uint8_t*)__mvt + 0x04))(__member);
    *(void**)((uint8_t*)arg0 + 0x24) = 0;
}
return arg0;
}
