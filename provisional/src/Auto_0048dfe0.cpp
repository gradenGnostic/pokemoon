// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FUN_0048e124(void *self, float t, float p0, float m0, float p1, float m1);
extern "C" void Auto_0048dfe0(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0048dfe0");
extern "C" void Auto_0048dfe0(void* arg0, uint32_t arg1, void* arg2) {
uint8_t *b = (uint8_t *)arg0;
uint32_t key = arg1;
uint32_t kFirst;
__builtin_memcpy(&kFirst, b + 4, 4);
if (key <= kFirst) {
    __builtin_memcpy((uint8_t *)arg2 + 0, b + 8, 4);
    __builtin_memcpy((uint8_t *)arg2 + 4, b + 12, 4);
    __builtin_memcpy((uint8_t *)arg2 + 8, b + 16, 4);
    return;
}
uint8_t idx = b[0x90];
uint8_t *last = b + (uint32_t)idx * 28u;
uint32_t kLast;
__builtin_memcpy(&kLast, last - 24, 4);
if (key >= kLast) {
    __builtin_memcpy((uint8_t *)arg2 + 0, last - 20, 4);
    __builtin_memcpy((uint8_t *)arg2 + 4, last - 16, 4);
    __builtin_memcpy((uint8_t *)arg2 + 8, last - 12, 4);
    return;
}
uint32_t k0 = 0;
uint32_t k1 = 0;
float lo0 = 0.0f, lo1 = 0.0f, lo2 = 0.0f, lo3 = 0.0f, lo4 = 0.0f, lo5 = 0.0f;
float hi0 = 0.0f, hi1 = 0.0f, hi2 = 0.0f, hi3 = 0.0f, hi4 = 0.0f, hi5 = 0.0f;
for (uint32_t i = 0; i < (uint32_t)idx; i = (i + 1u) & 0xffu) {
    uint8_t *e = b + i * 28u;
    uint32_t kn;
    __builtin_memcpy(&kn, e + 4, 4);
    if (kn > key) {
        uint8_t *p = b + i * 28u;
        __builtin_memcpy(&k1, p + 4, 4);
        __builtin_memcpy(&k0, p - 24, 4);
        __builtin_memcpy(&lo0, p - 20, 4);
        __builtin_memcpy(&lo1, p - 16, 4);
        __builtin_memcpy(&lo2, p - 12, 4);
        __builtin_memcpy(&lo3, p - 8, 4);
        __builtin_memcpy(&lo4, p - 4, 4);
        __builtin_memcpy(&lo5, p + 0, 4);
        __builtin_memcpy(&hi0, p + 8, 4);
        __builtin_memcpy(&hi1, p + 12, 4);
        __builtin_memcpy(&hi2, p + 16, 4);
        __builtin_memcpy(&hi3, p + 20, 4);
        __builtin_memcpy(&hi4, p + 24, 4);
        __builtin_memcpy(&hi5, p + 28, 4);
        break;
    }
}
float t = (float)(key - k0) / (float)(k1 - k0);
float o0 = FUN_0048e124(arg0, t, lo0, lo3, hi0, hi3);
__builtin_memcpy((uint8_t *)arg2 + 0, &o0, 4);
float o1 = FUN_0048e124(arg0, t, lo1, lo4, hi1, hi4);
__builtin_memcpy((uint8_t *)arg2 + 4, &o1, 4);
float o2 = FUN_0048e124(arg0, t, lo2, lo5, hi2, hi5);
__builtin_memcpy((uint8_t *)arg2 + 8, &o2, 4);
}
