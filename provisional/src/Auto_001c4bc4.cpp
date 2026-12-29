// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050(void);
extern "C" int32_t FUN_001e12d4(void* arg0, void* arg1);
extern "C" void FUN_0017c760(void* arg0);
extern "C" void* FUN_0017a570(uint32_t arg0);
extern "C" void* FUN_001b9c80(void* arg0, void* arg1, void* arg2);
extern "C" void FUN_004804c4(void* arg0, void* arg1);
extern "C" void* FUN_00228b8c(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" void FUN_00236f84(void* arg0);
extern "C" void* FUN_001b9e24(void* arg0, void* arg1);
extern "C" void* FUN_001c56d8(void* arg0);
extern "C" void* FUN_002300b8(void* arg0);
extern "C" void* FUN_00240c90(void* arg0, void* arg1);
extern "C" void* FUN_001c48e0(void* arg0, int32_t arg1, void* arg2);
extern "C" uintptr_t LIT_001c4cf8;
extern "C" uintptr_t LIT_001c4cfc;
extern "C" uintptr_t LIT_001c4d04;
extern "C" uint8_t LABEL_001c4d00[];
extern "C" void* Auto_001c4bc4(void* arg0) __asm__("Auto_001c4bc4");
extern "C" void* Auto_001c4bc4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* tmp = FUN_00232050();
int32_t ok = FUN_001e12d4(*(void**)((uint8_t*)tmp + 0x10), *(void**)(self + 0x68));
if (ok == 0) {
    return FUN_001c56d8(arg0);
}
FUN_0017c760(self + 0x130);
void* obj = FUN_0017a570(0x10u);
if (obj != 0) {
    uint32_t* dst = (uint32_t*)obj;
    const uint32_t* src = (const uint32_t*)((const uint8_t*)(uintptr_t)LIT_001c4cf8 + 0x80);
    dst[0] = (uint32_t)LIT_001c4cfc;
    dst[1] = src[0];
    dst[2] = src[1];
    dst[3] = (uint32_t)(uintptr_t)LABEL_001c4d00;
}
FUN_001b9c80(arg0, self + 0x130, obj);
*(void**)(self + 0x19c) = *(void**)(self + 0xc8);
uint8_t stack8[32];
FUN_004804c4(stack8, self + 0xac);
void* r6 = FUN_00228b8c(*(void**)(self + 0x6c), self + 0x130, *(void**)(self + 0xc8), stack8);
FUN_00236f84(stack8);
if (r6 == 0) {
    uint8_t stack4[4];
    uint8_t stack10[16];
    *(uint32_t*)stack4 = (uint32_t)LIT_001c4d04;
    void* r2 = FUN_00240c90(stack10, stack4);
    return FUN_001c48e0(arg0, 3, r2);
}
if (*(uint8_t*)(self + 0x140) == 1) {
    return FUN_002300b8(arg0);
}
{
    uint8_t stack20[16];
    const uint32_t* src = (const uint32_t*)((const uint8_t*)(uintptr_t)LIT_001c4cf8 + 0x80);
    *(uint32_t*)(stack20 + 0x0) = (uint32_t)LIT_001c4cfc;
    *(uint32_t*)(stack20 + 0x4) = src[0];
    *(uint32_t*)(stack20 + 0x8) = src[1];
    *(uint32_t*)(stack20 + 0xc) = (uint32_t)(uintptr_t)LABEL_001c4d00;
    return FUN_001b9e24(arg0, stack20);
}
}
