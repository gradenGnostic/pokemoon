// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
int32_t FUN_001e12d4(void *arg0, uint32_t arg1);
void FUN_0017c760(void *arg0);
void FUN_002207c0(void *arg0, void *arg1, void *arg2, uint32_t arg3, void *arg4, void *arg5, void *arg6);
int32_t FUN_00483fb0(void *arg0);
void FUN_001e1964(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_002300b8(void *arg0);
void *FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void *arg0, void *arg1, void *arg2);
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_0023002c(void *arg0, void *arg1);
extern "C" void Auto_001b3860(void* arg0) __asm__("Auto_001b3860");
extern "C" void Auto_001b3860(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t stack_bytes[0x20];
void *ctx = FUN_00232050();
void *p10 = *(void **)((uint8_t *)ctx + 0x10);
if (FUN_001e12d4(p10, *(uint32_t *)(self + 0x6C)) == 0) {
    *(uint32_t *)(stack_bytes + 0x18) = *(uint32_t *)(uintptr_t)0x001B397CU;
    void *r = FUN_00240c90(stack_bytes, stack_bytes + 0x18);
    FUN_0023002c(self, r);
    return;
}
FUN_0017c760(self + 0xA0);
*(void **)(stack_bytes + 0x00) = (void *)(self + 0x12C);
*(void **)(stack_bytes + 0x04) = (void *)(self + 0x144);
*(void **)(stack_bytes + 0x08) = (void *)(self + 0x14C);
FUN_002207c0(stack_bytes + 0x0C, self + 0x140, self + 0xA0, *(uint32_t *)(self + 0x128), self + 0x12C, self + 0x144, self + 0x14C);
if (FUN_00483fb0(stack_bytes + 0x0C) == 0) {
    *(uint32_t *)(stack_bytes + 0x18) = *(uint32_t *)(uintptr_t)0x001B3980U;
    void *r = FUN_00240c90(stack_bytes, stack_bytes + 0x18);
    FUN_0023002c(self, r);
    return;
}
ctx = FUN_00232050();
FUN_001e1964(*(void **)((uint8_t *)ctx + 0x10), *(uint32_t *)(self + 0x6C), *(uint32_t *)(self + 0xE4));
FUN_002300b8(self);
uint32_t *obj = (uint32_t *)FUN_0017a570(0x10U);
if (obj != (uint32_t *)0) {
    uint32_t *src = (uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x001B3970U);
    uint32_t v0 = *(uint32_t *)(uintptr_t)0x001B3974U;
    uint32_t s1 = src[0];
    uint32_t s2 = src[1];
    obj[0] = v0;
    obj[1] = s1;
    obj[2] = s2;
    obj[3] = 0x001B3978U;
}
FUN_001b9c80(self, self + 0xA0, obj);
}
