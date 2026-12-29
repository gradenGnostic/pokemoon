// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4a00(uint32_t arg0, void* arg1, uint32_t arg2);
void FUN_00306a2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00306858(uint32_t arg0);
void FUN_00306bbc(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void FUN_00306b74(uint32_t arg0);
void FUN_0041e8b8(void* arg0, void* arg1, uint32_t arg2);
void FUN_0041db90(void* arg0, void* arg1, uint32_t arg2);
void FUN_00108a04(void* arg0, void* arg1);
uint32_t FUN_0030181c(void* arg0);
extern "C" uint32_t Auto_0041edcc(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_0041edcc");
extern "C" uint32_t Auto_0041edcc(uint32_t arg0, void* arg1, void* arg2) {
uint32_t v6 = arg0;
if (v6 == 0u || v6 > 0x1e4u) {
    v6 = 1u;
}
uint8_t* v4 = (uint8_t*)FUN_004b4a00(0x14u, arg2, 1u);
if (v4 == 0) {
    return 0u;
}
{
    uint8_t* vt = *(uint8_t**)arg2;
    uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vt + 0x34);
    uint32_t vret = fn(arg2);
    FUN_00306a2c(0x69u, vret, 1u, 0xffu);
}
if (FUN_00306858(0x69u) != 0u) {
    uint32_t v8 = v6;
    if (v8 == 0u || v8 > 0x1e4u) {
        v8 = 1u;
    }
    uint8_t* vt = *(uint8_t**)arg2;
    uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vt + 0x34);
    uint32_t vret2 = fn(arg2);
    FUN_00306bbc(0x69u, v8, (void*)v4, 0x14u, vret2, 0u, 4u, 0xffu);
    FUN_00306b74(0x69u);
}
*(uint32_t*)arg1 = v6;
*(uint32_t*)((uint8_t*)arg1 + 4) = *(uint32_t*)(v4 + 0xc);
uint32_t vlow = (uint32_t)(*(uint16_t*)v4 & 0xffu);
FUN_0041e8b8(arg1, arg2, vlow);
FUN_0041db90(arg1, arg2, v6);
*((uint8_t*)arg1 + 0xf) = v4[0x11];
FUN_00108a04(arg1, (void*)(v4 + 4));
return FUN_0030181c((void*)v4);
}
