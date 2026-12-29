// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00465cf8(uint8_t* arg0, uint32_t arg1);
uint32_t FUN_00357748(void);
uint32_t FUN_0040c1c4(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0046ada8(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_00472d50(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_0046a7f0(void* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0046a7f0");
extern "C" void Auto_0046a7f0(void* arg0, uint8_t* arg1, uint32_t arg2) {
if (arg1[0] != 7) return;
{
    uint8_t local[0x20];
    float s16;
    uint32_t t;
    uint32_t r;
    uint32_t res;

    *(float*)(local + 0x00) = *(float*)(arg1 + 0x24);
    *(uint32_t*)(local + 0x04) = arg2;
    *(uint32_t*)(local + 0x08) = *(uint32_t*)(arg1 + 0x28);
    *(uint32_t*)(local + 0x0C) = *(uint32_t*)(arg1 + 0x2C);

    if (FUN_00465cf8(local, *(uint32_t*)(arg1 + 0x2C)) != 0) return;

    s16 = *(float*)(local + 0x00);
    t = FUN_00357748();
    *(float*)(local + 0x10) = s16;
    *(uint32_t*)(local + 0x18) = 0;
    *(uint32_t*)(local + 0x1C) = 0;

    r = FUN_0040c1c4(t, local + 0x10, 1, 1);
    res = FUN_0046ada8(arg0, arg1, r, 1, 0, 0);
    if (res != 0) FUN_00472d50(res, 1);
}
}
