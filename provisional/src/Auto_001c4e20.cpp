// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
int32_t FUN_001e12d4(uint32_t a0, uint32_t a1);
int32_t FUN_001c56d8(void *self);
void FUN_0017c760(void *p);
void *FUN_0017a570(uint32_t size);
int32_t FUN_001b9c80(void *self, void *a, void *b);
void FUN_004804c4(void *dst, void *src);
int32_t FUN_00228cec(uint32_t a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, uint32_t a7);
void FUN_00236f84(void *p);
int32_t FUN_001b9e24(void *self, void *a);
int32_t FUN_002300b8(void *self);
void *FUN_00240c90(void *a, void *b);
int32_t FUN_001c48e0(void *self, int32_t a, void *b);
extern "C" int32_t Auto_001c4e20(void* arg0) __asm__("Auto_001c4e20");
extern "C" int32_t Auto_001c4e20(void* arg0) {
uint8_t *p = (uint8_t *)arg0;
uint8_t *tmp = (uint8_t *)FUN_00232050();
uint32_t v0 = *(uint32_t *)(tmp + 0x10);
uint32_t v1 = *(uint32_t *)(p + 0x68);
if (FUN_001e12d4(v0, v1) == 0) {
    return FUN_001c56d8(arg0);
}
FUN_0017c760(p + 0x130);
void *obj = FUN_0017a570(0x10);
uintptr_t lit_r7 = (uintptr_t)*(const uint32_t *)(uintptr_t)0x001C4F5CUL;
uint32_t lit_r5 = *(const uint32_t *)(uintptr_t)0x001C4F60UL;
if (obj != 0) {
    uint32_t *obj32 = (uint32_t *)obj;
    const uint32_t *src = (const uint32_t *)(lit_r7 + 0x80U);
    obj32[0] = lit_r5;
    obj32[1] = src[0];
    obj32[2] = src[1];
    obj32[3] = 0x001C4F64U;
}
(void)FUN_001b9c80(arg0, p + 0x130, obj);
uint32_t stackwords[11];
uint8_t *stackbuf = (uint8_t *)stackwords;
FUN_004804c4(stackbuf + 0x18, p + 0xac);
uint32_t a7 = *(uint32_t *)(p + 0xa4);
int32_t r6 = FUN_00228cec(*(uint32_t *)(p + 0x6c), p + 0x130, p + 0x70, stackbuf + 0x18, p + 0x7c, p + 0x80, p + 0x9c, a7);
FUN_00236f84(stackbuf + 0x18);
if (r6 == 0) {
    uint32_t lit = *(const uint32_t *)(uintptr_t)0x001C4F68UL;
    *(uint32_t *)(stackbuf + 0x14) = lit;
    void *v = FUN_00240c90(stackbuf + 0x20, stackbuf + 0x14);
    return FUN_001c48e0(arg0, 3, v);
}
if (*(uint8_t *)(p + 0x140) == 1) {
    return FUN_002300b8(arg0);
}
{
    uint32_t *s = (uint32_t *)stackbuf;
    const uint32_t *src2 = (const uint32_t *)(lit_r7 + 0x80U);
    s[0] = lit_r5;
    s[1] = src2[0];
    s[2] = src2[1];
    s[3] = 0x001C4F64U;
}
return FUN_001b9e24(arg0, stackbuf);
}
