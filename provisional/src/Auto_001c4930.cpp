// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
int32_t FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c760(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void FUN_004804c4(void* arg0, void* arg1);
int32_t FUN_0022886c(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);
void FUN_00236f84(void* arg0);
void FUN_001b9e24(void* arg0, void* arg1);
void FUN_001c56d8(void* arg0);
void FUN_002300b8(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001c48e0(void* arg0, int32_t arg1, void* arg2);
extern "C" void Auto_001c4930(void* arg0) __asm__("Auto_001c4930");
extern "C" void Auto_001c4930(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* tmp = (uint8_t*)FUN_00232050(self);
void* p0 = (void*)(uintptr_t)(*(uint32_t*)(tmp + 0x10));
void* p1 = (void*)(uintptr_t)(*(uint32_t*)(self + 0x68));
if (FUN_001e12d4(p0, p1) == 0) {
    FUN_001c56d8(self);
    return;
}
FUN_0017c760(self + 0x130);
void* obj = FUN_0017a570(0x10u);
uint32_t lit_r7 = *(uint32_t*)(uintptr_t)0x001C4A70u;
uint32_t lit_r5 = *(uint32_t*)(uintptr_t)0x001C4A74u;
if (obj != 0) {
    uint32_t* table = (uint32_t*)(uintptr_t)(lit_r7 + 0x80u);
    *(uint32_t*)((uint8_t*)obj + 0) = lit_r5;
    *(uint32_t*)((uint8_t*)obj + 4) = table[0];
    *(uint32_t*)((uint8_t*)obj + 8) = table[1];
    *(uint32_t*)((uint8_t*)obj + 12) = (uint32_t)0x001C4A78u;
}
FUN_001b9c80(self, self + 0x130, obj);
*(uint32_t*)(self + 0x1a0) = *(uint32_t*)(self + 0xc4);
uint32_t stk[16];
FUN_004804c4((uint8_t*)stk + 0x10, self + 0xac);
int32_t r6 = FUN_0022886c((void*)(uintptr_t)(*(uint32_t*)(self + 0x6c)), self + 0x130, (void*)(uintptr_t)(*(uint32_t*)(self + 0xc4)), self + 0x70, (uint8_t*)stk + 0x10, self + 0x7c, self + 0x80);
FUN_00236f84((uint8_t*)stk + 0x10);
if (r6 == 0) {
    uint32_t lit = *(uint32_t*)(uintptr_t)0x001C4A7Cu;
    *(uint32_t*)((uint8_t*)stk + 0x0c) = lit;
    void* r2 = FUN_00240c90((uint8_t*)stk + 0x18, (uint8_t*)stk + 0x0c);
    FUN_001c48e0(self, 3, r2);
    return;
}
if (*(self + 0x140) == (uint8_t)1) {
    FUN_002300b8(self);
    return;
}
{
    uint32_t* table = (uint32_t*)(uintptr_t)(lit_r7 + 0x80u);
    *(uint32_t*)((uint8_t*)stk + 0x28) = lit_r5;
    *(uint32_t*)((uint8_t*)stk + 0x2c) = table[0];
    *(uint32_t*)((uint8_t*)stk + 0x30) = table[1];
    *(uint32_t*)((uint8_t*)stk + 0x34) = (uint32_t)0x001C4A78u;
    FUN_001b9e24(self, (uint8_t*)stk + 0x28);
    return;
}
}
