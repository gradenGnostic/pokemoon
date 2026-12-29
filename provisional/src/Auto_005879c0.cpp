// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00302eb0(void*, const void*, uint32_t);
void* FUN_005879c0(uint32_t*, int32_t, int32_t, uint32_t, int32_t);
extern "C" void* Auto_005879c0(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_005879c0");
extern "C" void* Auto_005879c0(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
if (arg3 == 0) return arg0;
uint8_t* base = (uint8_t*)*(void**)((uint8_t*)arg0 + 4);
uint32_t cap = *(uint32_t*)((uint8_t*)arg0 + 8);
int32_t dst = arg1;
int32_t src = arg2;
uint32_t n = arg3;
if ((uint32_t)(dst + n) <= cap && (uint32_t)(src + n) <= cap) {
    return FUN_00302eb0(base + dst, base + src, n);
}
uint32_t r6v;
if ((uint32_t)(dst + n) > cap) r6v = cap - (uint32_t)dst;
else r6v = cap - (uint32_t)src;
uint32_t r7 = (uint32_t)dst + r6v;
if (r7 >= cap) r7 -= cap;
uint32_t r8 = (uint32_t)src + r6v;
if (r8 >= cap) r8 -= cap;
uint32_t rem = n - r6v;
if (arg4 != 0) {
    FUN_005879c0(arg0, dst, src, r6v, 1);
    return FUN_005879c0(arg0, (int32_t)r7, (int32_t)r8, rem, 1);
} else {
    FUN_005879c0(arg0, (int32_t)r7, (int32_t)r8, rem, 0);
    return FUN_005879c0(arg0, dst, src, r6v, 0);
}
}
