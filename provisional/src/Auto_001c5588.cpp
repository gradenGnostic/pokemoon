// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
int32_t FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c760(void* arg0);
void* FUN_0017a570(uint32_t size);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void FUN_004804c4(void* dst, void* src);
int32_t FUN_0022924c(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);
void FUN_00236f84(void* arg0);
void FUN_001b9e24(void* arg0, void* arg1);
void FUN_001c56d8(void* arg0);
void FUN_002300b8(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001c48e0(void* arg0, uint32_t arg1, void* arg2);
extern uint32_t DAT_001c56c8;
extern uint32_t DAT_001c56cc;
extern uint8_t DAT_001c56d0;
extern uint32_t DAT_001c56d4;
extern "C" void Auto_001c5588(void* arg0) __asm__("Auto_001c5588");
extern "C" void Auto_001c5588(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_00232050(self);
if (FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68)) == 0) {
    FUN_001c56d8(self);
    return;
}
FUN_0017c760(self + 0x130);
void* obj = FUN_0017a570(0x10u);
uint32_t lit_base = DAT_001c56c8;
uint32_t lit_vptr = DAT_001c56cc;
if (obj != 0) {
    uintptr_t* o = (uintptr_t*)obj;
    uint32_t* tbl = (uint32_t*)(uintptr_t)lit_base;
    o[0] = (uintptr_t)lit_vptr;
    o[1] = (uintptr_t)tbl[0x20];
    o[2] = (uintptr_t)tbl[0x21];
    o[3] = (uintptr_t)&DAT_001c56d0;
}
FUN_001b9c80(self, self + 0x130, obj);
uintptr_t stk_storage[11];
uint8_t* stk = (uint8_t*)stk_storage;
FUN_004804c4(stk + 0x18, self + 0xAC);
int32_t result = FUN_0022924c(*(void**)(self + 0x6C), self + 0x130, self + 0x70, stk + 0x18, self + 0x7C, self + 0x80, self + 0x8C, self + 0x94);
FUN_00236f84(stk + 0x18);
if (result == 0) {
    *(uint32_t*)(stk + 0x14) = DAT_001c56d4;
    void* r2 = FUN_00240c90(stk + 0x20, stk + 0x14);
    FUN_001c48e0(self, 3u, r2);
    return;
}
if (*(uint8_t*)(self + 0x140) == 1) {
    FUN_002300b8(self);
    return;
}
{
    uintptr_t* s = (uintptr_t*)stk;
    uint32_t* tbl = (uint32_t*)(uintptr_t)lit_base;
    s[0] = (uintptr_t)lit_vptr;
    s[1] = (uintptr_t)tbl[0x20];
    s[2] = (uintptr_t)tbl[0x21];
    s[3] = (uintptr_t)&DAT_001c56d0;
}
FUN_001b9e24(self, stk);
}
