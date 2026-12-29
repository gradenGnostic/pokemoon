// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00187F34;
void sub_0027E624(void *arg0);
void sub_0027E9A0(void *arg0, const void *arg1, uint32_t arg2);
void sub_0027EA6C(void *arg0, void *arg1);
extern "C" void Auto_00187dc8(uint32_t arg0, const void* arg1, const void* arg2, const void* arg3, void* arg4) __asm__("Auto_00187dc8");
extern "C" void Auto_00187dc8(uint32_t arg0, const void* arg1, const void* arg2, const void* arg3, void* arg4) {
uint8_t obj1[0x6c];
uint8_t obj2[0x6c];
*(uint32_t *)(void *)obj1 = DAT_00187F34;
obj1[0x68] = 0;
sub_0027E624((void *)obj1);
*(uint32_t *)(void *)obj2 = DAT_00187F34;
obj2[0x68] = 0;
sub_0027E624((void *)obj2);
{
    const uint8_t *p = (const uint8_t *)arg1;
    uintptr_t b = (uintptr_t)(*(const uint32_t *)(const void *)(p + 0xc));
    uintptr_t e = (uintptr_t)(*(const uint32_t *)(const void *)(p + 0x10));
    const void *src = (b != e) ? (const void *)b : (const void *)0;
    uint32_t len = (uint32_t)(e - b);
    if (obj1[0x68] == 0) {
        sub_0027E9A0((void *)obj1, src, len);
    }
}
{
    const uint8_t *p = (const uint8_t *)arg1;
    uintptr_t b = (uintptr_t)(*(const uint32_t *)(const void *)(p + 0xc));
    uintptr_t e = (uintptr_t)(*(const uint32_t *)(const void *)(p + 0x10));
    const void *src = (b != e) ? (const void *)b : (const void *)0;
    uint32_t len = (uint32_t)(e - b);
    if (obj2[0x68] == 0) {
        sub_0027E9A0((void *)obj2, src, len);
    }
}
if (obj1[0x68] == 0) {
    sub_0027E9A0((void *)obj1, arg2, 8);
}
if (obj2[0x68] == 0) {
    sub_0027E9A0((void *)obj2, arg3, 8);
}
if (obj1[0x68] == 0) {
    sub_0027EA6C((void *)obj1, (void *)(obj1 + 0x58));
    obj1[0x68] = 1;
}
if (obj2[0x68] == 0) {
    sub_0027EA6C((void *)obj2, (void *)(obj2 + 0x58));
    obj2[0x68] = 1;
}
{
    uint8_t *base = (uint8_t *)arg4;
    uintptr_t d0 = (uintptr_t)(*(const uint32_t *)(const void *)(base + 0xc));
    uintptr_t d1 = (uintptr_t)(*(const uint32_t *)(const void *)(base + 0x10));
    uint8_t *dst = (d0 == d1) ? (uint8_t *)0 : (uint8_t *)d0;
    uint32_t i;
    for (i = 0; i < 16; i++) {
        dst[i] = obj1[0x58 + i];
    }
}
{
    uint8_t *base = (uint8_t *)arg4;
    uintptr_t d0 = (uintptr_t)(*(const uint32_t *)(const void *)(base + 0xc));
    uintptr_t d1 = (uintptr_t)(*(const uint32_t *)(const void *)(base + 0x10));
    uint8_t *dst = (d0 == d1) ? (uint8_t *)0 : (uint8_t *)d0;
    uint32_t i;
    for (i = 0; i < 16; i++) {
        dst[0x10 + i] = obj2[0x58 + i];
    }
}
}
