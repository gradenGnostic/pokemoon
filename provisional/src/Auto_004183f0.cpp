// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00328720(void*, void*, uint32_t);
void FUN_00417360(void*, void*, int32_t, uint32_t, float);
extern "C" void Auto_004183f0(void* arg0, void* arg1, int32_t arg2, void* arg3, void* arg4, float arg5) __asm__("Auto_004183f0");
extern "C" void Auto_004183f0(void* arg0, void* arg1, int32_t arg2, void* arg3, void* arg4, float arg5) {
void* a1 = arg1; if (a1 != 0 && arg3 != 0) { uint32_t x = 0; if (arg4 != 0) x = *(uint32_t*)((uint8_t*)arg4 + 4); uint32_t r = FUN_00328720(a1, arg3, x); FUN_00417360(arg0, a1, arg2, r, arg5); }
}
