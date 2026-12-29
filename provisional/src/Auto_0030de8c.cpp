// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003ed8d8(void);
extern uint32_t FUN_003ed99c(uint32_t arg0);
extern void *FUN_00105500(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_003bfb9c(uint32_t arg0);
extern void *FUN_00356304(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00108a70(void *arg0, uint32_t arg1);
extern void *FUN_0035f274(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void *FUN_0035f234(void *arg0, uint32_t arg1);
extern uint32_t DAT_0030dfb0;
extern "C" void* Auto_0030de8c(void* arg0) __asm__("Auto_0030de8c");
extern "C" void* Auto_0030de8c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *base8000 = self + 0x8000;
uint32_t existing = *(uint32_t *)(base8000 + 0xb0);
if (existing != 0u) {
    return (void *)(uintptr_t)existing;
}

uint32_t mode = FUN_003ed8d8();
if ((mode == 9u) || (mode == 10u)) {
    mode = 2u;
}
uint32_t r7 = FUN_003ed99c(mode);

void *tmp30 = FUN_00105500(0x30u, *(uint32_t *)(self + 0x10));
void *objB8 = (void *)0;
if (tmp30 != (void *)0) {
    objB8 = FUN_00356304(tmp30, FUN_003bfb9c(0xau), 0x1fu, *(uint32_t *)(self + 0x10), 1u);
}
*(uint32_t *)(base8000 + 0xb8) = (uint32_t)(uintptr_t)objB8;

void *objB4 = FUN_00105500(0xa4u, *(uint32_t *)(self + 0x10));
if (objB4 != (void *)0) {
    uint8_t *o = (uint8_t *)objB4;
    uint32_t s1 = *(uint32_t *)(self + 0x10);
    uint32_t s2 = *(uint32_t *)(self + 0x14);
    uint32_t s0 = *(uint32_t *)(base8000 + 0xb8);
    *(uint32_t *)(o + 0x00) = DAT_0030dfb0;
    *(uint32_t *)(o + 0x04) = (uint32_t)(uintptr_t)(self + 4);
    *(uint8_t *)(o + 0x08) = (uint8_t)r7;
    *(uint32_t *)(o + 0x0c) = s1;
    *(uint32_t *)(o + 0x10) = (uint32_t)(uintptr_t)(self + 0x18);
    *(uint32_t *)(o + 0x14) = (uint32_t)(uintptr_t)(self + 0x809c);
    *(uint32_t *)(o + 0x18) = s2;
    *(uint32_t *)(o + 0x1c) = s0;
    *(uint8_t *)(o + 0x20) = 0u;
    FUN_00108a70((void *)(o + 0x22), 0x80u);
}
*(uint32_t *)(base8000 + 0xb4) = (uint32_t)(uintptr_t)objB4;

void *objB0 = FUN_00105500(8u, *(uint32_t *)(self + 0x10));
if (objB0 != (void *)0) {
    objB0 = FUN_0035f274(objB0, *(void **)(base8000 + 0xb4), *(uint32_t *)(self + 0x10), 0u, 0x1000u);
}
*(uint32_t *)(base8000 + 0xb0) = (uint32_t)(uintptr_t)objB0;
return FUN_0035f234(objB0, 0x12u);
}
