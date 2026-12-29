// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002b39b8;
extern void* DAT_002b39bc;
extern void* DAT_002b39c0;
int32_t FUN_002b26d4(void* arg0, const uint8_t* arg1, uint32_t arg2);
int32_t FUN_0047555c(void* arg0, uint32_t* arg1);
void FUN_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_00287a74(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_002b383c(void* arg0, const uint8_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_002b383c");
extern "C" void* Auto_002b383c(void* arg0, const uint8_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 4) = 0;
*(uint32_t*)(self + 0x0c) = 0;
*(void**)self = DAT_002b39b8;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1c) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
{
    uint8_t* basePtr = (uint8_t*)DAT_002b39bc;
    uint8_t* vptr = *(uint8_t**)basePtr;
    *(uint8_t**)(self + 0x14) = vptr;
    int32_t voff = *(int32_t*)(vptr - 0x30);
    *(void**)(self + 0x14 + voff) = *(void**)(basePtr + 0x0c);
}
*(void**)(self + 0x2c) = DAT_002b39c0;
*(uint32_t*)(self + 0x38) = 0;
*(uint32_t*)(self + 0x3c) = 0;
*(uint32_t*)(self + 0x40) = arg2;
*(int32_t*)(self + 0x44) = arg3;
*(uint32_t*)(self + 0x48) = arg5;
*(uint32_t*)(self + 0x4c) = arg6;
*(uint8_t*)(self + 0x50) = 0;
*(uint8_t*)(self + 0x51) = 1;
if (FUN_002b26d4(self + 0x14, arg1, (uint32_t)arg4) == 0) {
    uint32_t cb = *(uint32_t*)(self + 0x48);
    if (cb != 0) {
        ((void (*)(uint32_t, uint32_t))(uintptr_t)cb)(*(uint32_t*)(self + 0x2c), *(uint32_t*)(self + 0x4c));
    }
    return arg0;
}
*(void**)(self + 0x34) = (void*)(self + 0x14);
{
    uint32_t value = 0;
    if (*(uint8_t*)(self + 0x30) != 0) {
        uint32_t local[2] = {0, 0};
        int32_t r = FUN_0047555c(self + 0x18, local);
        *(int32_t*)(self + 0x2c) = r;
        if (r >= 0) {
            value = local[0];
        }
        if (r == -1) {
            uint32_t cb = *(uint32_t*)(self + 0x48);
            if (cb != 0) {
                ((void (*)(uint32_t, uint32_t))(uintptr_t)cb)(*(uint32_t*)(self + 0x2c), *(uint32_t*)(self + 0x4c));
            }
            return arg0;
        }
    } else {
        uint32_t local[2] = {0, 0};
        int32_t r = FUN_0047555c(self + 0x18, local);
        if (r < 0) {
            FUN_00105b38(r, 0, 1);
        }
        value = local[0];
    }
    if (arg3 == 0) {
        *(uint32_t*)(self + 0x44) = value;
    }
    *(uint32_t*)(self + 0x38) = value;
    FUN_00287a74(self + 0x38, 0, 0);
}
*(uint8_t*)(self + 0x52) = 1;
*(uint8_t*)(self + 0x50) = 1;
return arg0;
}
