// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001814d0(void*, int32_t, int32_t);
extern "C" void Auto_001ec394(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_001ec394");
extern "C" void Auto_001ec394(void* arg0, int32_t arg1, int32_t arg2) {
void* r4 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x18);
uint32_t* vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)r4;
void (*f2)(void*) = (void(*)(void*))(uintptr_t)vtbl[2];
f2(r4);
sub_001814d0(arg0, arg1, arg2);
vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)r4;
void (*f3)(void*) = (void(*)(void*))(uintptr_t)vtbl[3];
f3(r4);
}
