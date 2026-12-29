// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
void *FUN_001e12d4(void *arg0, void *arg1);
void *FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void *arg0, void *arg1, void *arg2);
int32_t FUN_001d93b0(void *arg0, void *arg1, void *arg2);
void FUN_001b9e24(void *arg0, void *arg1);
void FUN_001c56d8(void *arg0);
void FUN_002300b8(void *arg0);
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_001c48e0(void *arg0, int32_t arg1, void *arg2);
extern "C" void Auto_001c4d08(void* arg0) __asm__("Auto_001c4d08");
extern "C" void Auto_001c4d08(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *tmp = FUN_00232050();
if (FUN_001e12d4(*(void **)((uint8_t *)tmp + 0x10), *(void **)(self + 0x68)) == 0) {
    FUN_001c56d8(arg0);
    return;
}
void *obj = FUN_0017a570(0x10);
uint8_t *base6 = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x001C4E10U;
void *v5 = (void *)(uintptr_t)*(uint32_t *)(uintptr_t)0x001C4E14U;
if (obj != 0) {
    uint8_t *o = (uint8_t *)obj;
    *(void **)(o + 0) = v5;
    *(uint32_t *)(o + 4) = *(uint32_t *)(base6 + 0x78);
    *(uint32_t *)(o + 8) = *(uint32_t *)(base6 + 0x7C);
    *(void **)(o + 12) = (void *)(uintptr_t)0x001C4E18U;
}
FUN_001b9c80(arg0, self + 0xD0, obj);
if (FUN_001d93b0(self + 0xD0, *(void **)(self + 0x78), self + 0xAC) == 0) {
    uint8_t stk[0x28];
    *(uint32_t *)(stk + 0x10) = *(uint32_t *)(uintptr_t)0x001C4E1CU;
    void *r = FUN_00240c90(stk + 0x04, stk + 0x10);
    FUN_001c48e0(arg0, 3, r);
    return;
}
if (*(uint8_t *)(self + 0xE0) == 1) {
    FUN_002300b8(arg0);
    return;
}
{
    uint8_t stk[0x28];
    *(void **)(stk + 0x18) = v5;
    *(uint32_t *)(stk + 0x1C) = *(uint32_t *)(base6 + 0x80);
    *(uint32_t *)(stk + 0x20) = *(uint32_t *)(base6 + 0x84);
    *(void **)(stk + 0x24) = (void *)(uintptr_t)0x001C4E18U;
    FUN_001b9e24(arg0, stk + 0x18);
}
return;
}
