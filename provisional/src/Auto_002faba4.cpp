// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void FUN_00306a2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00306944(uint32_t arg0, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
void FUN_00306b74(uint32_t arg0);
uint32_t FUN_003bfb9c(uint32_t arg0);
void FUN_002fafc8(uint8_t *arg0);
extern "C" void Auto_002faba4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_002faba4");
extern "C" void Auto_002faba4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t *self = arg0;
uint8_t *p = arg1;
uint32_t mode = arg2;
if (self[4] != 0 || self[5] != 0) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
self[5] = 1;
*(uint32_t *)(self + 0x18) = (uint32_t)(uintptr_t)p;
self[6] = (uint8_t)mode;
{
    uint32_t ctx = *(uint32_t *)(p + 8);
    FUN_00306a2c(0x81, ctx, 1, 0xff);
    if (mode == 0 || mode == 2) {
        FUN_00306944(0x81, 1, (uintptr_t)(self + 8), ctx, 0, 0x80, 0xff, 0, 0);
    }
    if (mode == 1 || mode == 2) {
        FUN_00306944(0x81, 0, (uintptr_t)(self + 0xc), ctx, 0, 0x80, 0xff, 0, 0);
    }
    FUN_00306b74(0x81);
    if (mode == 1 || mode == 2) {
        uint32_t obj = FUN_003bfb9c(0xa);
        *(uint32_t *)(self + 0x20) = obj;
        FUN_00306a2c(obj, *(uint32_t *)(p + 8), 1, 0xff);
        {
            uint32_t target = *(uint32_t *)(p + 8);
            uint32_t vtable = *(uint32_t *)(uintptr_t)target;
            uint32_t (*fn)(uint32_t) = (uint32_t (*)(uint32_t))(uintptr_t)(*(uint32_t *)(uintptr_t)(vtable + 0x34));
            uint32_t vres = fn(target);
            FUN_00306944(obj, 0x20, (uintptr_t)(self + 0x1c), vres, 0, 4, 0xff, 0, 0);
        }
        FUN_00306b74(*(uint32_t *)(self + 0x20));
        FUN_002fafc8(self);
    }
}
*(uint32_t *)(self + 0x18) = 0;
self[5] = 2;
}
