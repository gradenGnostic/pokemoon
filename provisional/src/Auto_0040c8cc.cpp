// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0040c8cc(void* arg0) __asm__("Auto_0040c8cc");
extern "C" void* Auto_0040c8cc(void* arg0) {
void* __member = *(void**)((uint8_t*)arg0 + 0x20);
void* __vt = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0040c90c;
*(void**)arg0 = __vt;
if (__member != 0) {
    void* __mvt = *(void**)__member;
    ((void(*)(void*))(uintptr_t)*(const uint32_t*)((uint8_t*)__mvt + 0x04))(__member);
    *(void**)((uint8_t*)arg0 + 0x20) = 0;
}
*(int32_t*)((uint8_t*)arg0 + 0x1c) = -1;
return arg0;
}
