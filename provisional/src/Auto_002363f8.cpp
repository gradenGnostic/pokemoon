// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002363f8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_002363f8");
extern "C" void Auto_002363f8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
void* h = ((void*(*)(void*, uint32_t, uint32_t, uint8_t*))(uintptr_t)0x00236428)(arg0, arg1, arg2, arg3);
if (h == (void*)0) return;
uint8_t* p = (uint8_t*)((uintptr_t)h - 8);
uint32_t fn = *(const uint32_t*)(uintptr_t)p;
if (fn != 0) {
    ((void(*)(void*))(uintptr_t)fn)((void*)(uintptr_t)p);
    return;
}
((void(*)(void*))(uintptr_t)0x002feaa8)((void*)(uintptr_t)p);
}
