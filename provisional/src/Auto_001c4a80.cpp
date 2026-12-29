// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void *arg0);
int32_t FUN_001e12d4(void *arg0, void *arg1);
void FUN_0017c760(void *arg0);
void *FUN_0017a570(uint32_t size);
void FUN_001b9c80(void *arg0, void *arg1, void *arg2);
void FUN_004804c4(void *dst, void *src);
int32_t FUN_002289f8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5);
void FUN_00236f84(void *arg0);
void FUN_001b9e24(void *arg0, void *arg1);
void FUN_001c56d8(void *arg0);
void FUN_002300b8(void *arg0);
void *FUN_00240c90(void *dst, void *src);
void FUN_001c48e0(void *arg0, uint32_t arg1, void *arg2);
extern "C" void Auto_001c4a80(void* arg0) __asm__("Auto_001c4a80");
extern "C" void Auto_001c4a80(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *tmp = FUN_00232050(arg0);
void *v0 = *(void **)((uint8_t *)tmp + 0x10);
void *v1 = *(void **)(self + 0x68);
if (FUN_001e12d4(v0, v1) == 0) {
    FUN_001c56d8(arg0);
    return;
}
FUN_0017c760(self + 0x130);
void *obj = FUN_0017a570(0x10u);
uint32_t lit_r7 = *(uint32_t *)(uintptr_t)0x001C4BB4U;
uint32_t lit_r5 = *(uint32_t *)(uintptr_t)0x001C4BB8U;
if (obj != 0) {
    uint32_t *src = (uint32_t *)((uint8_t *)(uintptr_t)lit_r7 + 0x80);
    *(uint32_t *)obj = lit_r5;
    *((uint32_t *)((uint8_t *)obj + 4)) = src[0];
    *((uint32_t *)((uint8_t *)obj + 8)) = src[1];
    *((uint32_t *)((uint8_t *)obj + 12)) = (uint32_t)(uintptr_t)0x001C4BBCU;
}
FUN_001b9c80(arg0, self + 0x130, obj);
uint8_t stack10[24];
FUN_004804c4(stack10, self + 0xAC);
int32_t result = FUN_002289f8(*(void **)(self + 0x6C), self + 0x130, stack10, self + 0x80, self + 0x8C, self + 0x94);
FUN_00236f84(stack10);
if (result == 0) {
    uint32_t lit3 = *(uint32_t *)(uintptr_t)0x001C4BC0U;
    uint8_t local_c[4];
    uint8_t tmp18[16];
    *(uint32_t *)local_c = lit3;
    void *r = FUN_00240c90(tmp18, local_c);
    FUN_001c48e0(arg0, 3u, r);
    return;
}
if (*(uint8_t *)(self + 0x140) == 1u) {
    FUN_002300b8(arg0);
    return;
}
{
    uint8_t stack28[16];
    uint32_t *src2 = (uint32_t *)((uint8_t *)(uintptr_t)lit_r7 + 0x80);
    *(uint32_t *)stack28 = lit_r5;
    *(uint32_t *)(stack28 + 4) = src2[0];
    *(uint32_t *)(stack28 + 8) = src2[1];
    *(uint32_t *)(stack28 + 12) = (uint32_t)(uintptr_t)0x001C4BBCU;
    FUN_001b9e24(arg0, stack28);
}
}
