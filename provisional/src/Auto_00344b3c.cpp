// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void *FUN_00344dc8(void *arg0, void *arg1, void *arg2, uint32_t arg3, void *arg4);
int32_t FUN_00171e10(void *arg0, void *arg1);
void *FUN_00358160(void *arg0, uint32_t arg1, uint32_t arg2);
void *FUN_00171a98(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" void* Auto_00344b3c(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) __asm__("Auto_00344b3c");
extern "C" void* Auto_00344b3c(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
uint32_t s16_bits = arg4;
uint32_t v0 = *(uint32_t *)((uint8_t *)arg0 + 0x20);
uint32_t v1 = *(uint32_t *)((uint8_t *)arg0 + 0x24);
if (v0 <= v1) {
    FUN_001074bc(0, 0, 0);
    return (void *)0;
}
void *obj = *(void **)((uint8_t *)arg0 + 0x1c);
void *(*fn)(void *) = (void *(*)(void *))(*(uintptr_t *)((uint8_t *)(*(void **)obj) + 0x34));
void *r6 = fn(obj);
if (arg3 != (void *)0) {
    r6 = arg3;
}
uint32_t local14 = 0;
uint32_t local18_block[5] = {0, 0, 0, 0, 0};
void *r5res = FUN_00344dc8(arg0, r6, arg1, arg2, &local14);
if (r5res == (void *)0) {
    FUN_001074bc(0, 0, 0);
}
int32_t t = FUN_00171e10((void *)local18_block, r5res);
if (t < 0) {
    FUN_001074bc(0, 0, 0);
}
void *r7 = FUN_00358160(r6, local18_block[4], 8);
void *result = FUN_00171a98(r5res, local14, r7, local18_block[4], 1, s16_bits, 0);
if (result == (void *)0) {
    FUN_001074bc(0, 0, 0);
}
uint32_t idx = *(uint32_t *)((uint8_t *)arg0 + 0x24);
*(void **)(*(uint8_t **)((uint8_t *)arg0 + 0x10) + idx * 4) = result;
*(void **)(*(uint8_t **)((uint8_t *)arg0 + 0x18) + idx * 4) = r5res;
*(void **)(*(uint8_t **)((uint8_t *)arg0 + 0x14) + idx * 4) = r7;
*(uint32_t *)((uint8_t *)arg0 + 0x24) = idx + 1;
return result;
}
