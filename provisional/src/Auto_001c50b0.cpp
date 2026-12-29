// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c760(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void FUN_004804c4(void* arg0, void* arg1);
int32_t FUN_00229000(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, uint32_t arg7, uint32_t arg8);
void FUN_00236f84(void* arg0);
void FUN_001b9e24(void* arg0, void* arg1);
void FUN_001c56d8(void* arg0);
void FUN_002300b8(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001c48e0(void* arg0, int32_t arg1, void* arg2);
extern "C" void Auto_001c50b0(void* arg0) __asm__("Auto_001c50b0");
extern "C" void Auto_001c50b0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_00232050();
void* found = FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68));
if (found == 0) {
    FUN_001c56d8(self);
    return;
}
FUN_0017c760(self + 0x130);
void* obj = FUN_0017a570(0x10u);
uint32_t lit_v5 = *(uint32_t*)(uintptr_t)0x001C5200u;
uint32_t lit_v7 = *(uint32_t*)(uintptr_t)0x001C51FCu;
if (obj != 0) {
    uint32_t* p = (uint32_t*)obj;
    const uint32_t* src = (const uint32_t*)((uintptr_t)lit_v7 + 0x80u);
    p[0] = lit_v5;
    p[1] = src[0];
    p[2] = src[1];
    p[3] = (uint32_t)(uintptr_t)0x001C5204u;
}
FUN_001b9c80(self, self + 0x130, obj);
uint8_t temp[0x14];
uint8_t outbuf[0x10];
FUN_004804c4(temp, self + 0xAC);
uint32_t v_a4 = *(uint32_t*)(self + 0xA4);
uint32_t v_a8 = *(uint32_t*)(self + 0xA8);
int32_t ok = FUN_00229000(*(void**)(self + 0x6C), self + 0x130, self + 0x70, temp, self + 0x7C, self + 0x80, self + 0x9C, v_a4, v_a8);
FUN_00236f84(temp);
if (ok == 0) {
    uint32_t lit = *(uint32_t*)(uintptr_t)0x001C5208u;
    uint32_t tmpv = lit;
    void* r2 = FUN_00240c90(outbuf, &tmpv);
    FUN_001c48e0(self, 3, r2);
    return;
}
if (*(uint8_t*)(self + 0x140) == 1) {
    FUN_002300b8(self);
    return;
}
{
    uint32_t local4[4];
    const uint32_t* src2 = (const uint32_t*)((uintptr_t)lit_v7 + 0x80u);
    local4[0] = lit_v5;
    local4[1] = src2[0];
    local4[2] = src2[1];
    local4[3] = (uint32_t)(uintptr_t)0x001C5204u;
    FUN_001b9e24(self, local4);
}
return;
}
