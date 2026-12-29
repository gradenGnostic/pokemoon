// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049d08c(void*);
void* FUN_0037f9bc(void*, int32_t, uint32_t, void*, void*, float);
extern "C" void Auto_0037f5fc(void* arg0, int32_t arg1, uint32_t arg2, void* arg3, float arg4) __asm__("Auto_0037f5fc");
extern "C" void Auto_0037f5fc(void* arg0, int32_t arg1, uint32_t arg2, void* arg3, float arg4) {
void* r6 = 0;
void* r5;
if (arg3 != 0) {
void* vt = *(void**)arg3;
typedef void* (*Fn)(void*);
Fn f2c = *(Fn*)((uint8_t*)vt + 0x2C);
r6 = f2c(arg3);
Fn f14 = *(Fn*)((uint8_t*)vt + 0x14);
r5 = f14(arg3);
} else {
r5 = (void*)(uintptr_t)0x13;
}
void* r0 = *(void**)((uint8_t*)arg0 + 0x28);
void* r = FUN_0049d08c(r0);
if (r != 0) {
*(void**)((uint8_t*)arg0 + 0x50) = FUN_0037f9bc(arg0, arg1, arg2, r6, r5, arg4);
}
}
