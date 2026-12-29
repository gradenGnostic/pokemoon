// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004aaedc(uint8_t* arg0);
uint32_t FUN_00465cf8(uint8_t* arg0);
uint32_t FUN_00472550(uint32_t arg0, uint8_t* arg1);
uint32_t FUN_004aa6a8(uint32_t arg0);
uint32_t FUN_00357748(void);
uint32_t FUN_0040c1c4(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0043a6cc(uint8_t* arg0);
uint8_t* FUN_003e6a1c(uint8_t* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_004aac34(uint8_t* arg0, uint8_t* arg1);
uint32_t FUN_0046972c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_00469b84(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00469b84");
extern "C" uint32_t Auto_00469b84(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local[0xCC];
FUN_004aaedc(local + 0xA8);
if (FUN_00465cf8(local + 0xA8) != 0) {
    return 1;
}
uint32_t field14;
{
    const uint8_t* p = arg0 + 0x14;
    field14 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
uint32_t r7;
uint32_t res = FUN_00472550(field14, local + 0xA8);
if (res != 0) {
    r7 = FUN_004aa6a8(res);
} else {
    uint32_t v4;
    {
        const uint8_t* p = local + 0xA8;
        v4 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    }
    uint32_t t = FUN_00357748();
    uint32_t zero = 0;
    __builtin_memcpy(local + 0xC0, &zero, 4);
    __builtin_memcpy(local + 0xC4, &zero, 4);
    __builtin_memcpy(local + 0xB8, &v4, 4);
    r7 = FUN_0040c1c4(t, local + 0xB8, 1, 1);
}
uint32_t r4flag = (FUN_0043a6cc(local + 0xA8) == 0) ? 1u : 0u;
local[0] = 7;
local[1] = 0;
local[2] = 0;
local[3] = 0;
{
    uint32_t zero = 0;
    __builtin_memcpy(local + 4, &zero, 4);
}
uint8_t* obj = FUN_003e6a1c(local + 0x44);
uint8_t* r5obj = obj - 0x3C;
FUN_002fe954(r5obj, 0x68);
{
    uint32_t zero = 0;
    __builtin_memcpy(r5obj + 0x1C, &zero, 4);
}
FUN_004aac34(arg1, local);
uint8_t b1 = local[1];
if (b1 > 0x22) {
    return 1;
}
if (local[2] > 0x0F) {
    return 1;
}
if (b1 == 0x20) {
    if (local[0x9E] >= 0x54) {
        return 1;
    }
}
uint32_t callResult = FUN_0046972c(arg0, arg1 + 0x10, r4flag, r7);
if (callResult == 0) {
    return 0;
}
return 1;
}
