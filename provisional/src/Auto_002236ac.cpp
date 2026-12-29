// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t *FUN_00232050(void);
extern "C" int32_t FUN_001e12d4(uint8_t *arg0, uint32_t arg1);
extern "C" void FUN_0017c760(uint8_t *arg0);
extern "C" void FUN_002329f4(void *arg0, uint32_t arg1);
extern "C" void FUN_00215ec0(void *arg0, uint32_t arg1, uint8_t *arg2, uint8_t *arg3, uint8_t *arg4, uint32_t arg5, uint32_t arg6);
extern "C" int32_t FUN_00483fb0(const void *arg0);
extern "C" void FUN_001e1964(uint8_t *arg0, uint32_t arg1, uint32_t arg2);
extern "C" void FUN_002300b8(uint8_t *arg0);
extern "C" uint8_t *FUN_0017a570(uint32_t arg0);
extern "C" void FUN_001b9c80(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2);
extern "C" void *FUN_00240c90(void *arg0);
extern "C" void FUN_002232e8(uint8_t *arg0, void *arg1);
extern uint32_t g_FUN_002236ac_lit_2237dc;
extern uint32_t g_FUN_002236ac_lit_2237e0;
extern uint32_t g_FUN_002236ac_lit_2237d4;
extern uint8_t *g_FUN_002236ac_lit_2237d0_ptr;
extern uint8_t g_FUN_002236ac_lit_2237d8[];
extern "C" void Auto_002236ac(uint8_t* arg0) __asm__("Auto_002236ac");
extern "C" void Auto_002236ac(uint8_t* arg0) {
uint8_t *tmp;
uint8_t *p10;
uint32_t v6c;
uint32_t v88;
uint32_t v74;
uint32_t vd4;
uint8_t sp20[8];
uint8_t sp14[12];
uint8_t sp0[16];
uint8_t *obj;
uint32_t lit;

tmp = FUN_00232050();
__builtin_memcpy(&v6c, arg0 + 0x6c, 4);
__builtin_memcpy(&p10, tmp + 0x10, sizeof(p10));
if (FUN_001e12d4(p10, v6c) == 0) {
    lit = g_FUN_002236ac_lit_2237dc;
    __builtin_memcpy(sp0 + 0x0c, &lit, 4);
    FUN_002232e8(arg0, FUN_00240c90(sp0));
    return;
}
FUN_0017c760(arg0 + 0x90);
__builtin_memcpy(&v88, arg0 + 0x88, 4);
FUN_002329f4(sp20, v88);
__builtin_memcpy(arg0 + 0xe8, sp20, 8);
__builtin_memcpy(&v74, arg0 + 0x74, 4);
FUN_00215ec0(sp14, v74, arg0 + 0x90, arg0 + 0x7c, arg0 + 0x68, 0u, 0x4000u);
if (FUN_00483fb0(sp14) == 0) {
    lit = g_FUN_002236ac_lit_2237e0;
    __builtin_memcpy(sp0 + 0x0c, &lit, 4);
    FUN_002232e8(arg0, FUN_00240c90(sp0));
    return;
}
tmp = FUN_00232050();
__builtin_memcpy(&p10, tmp + 0x10, sizeof(p10));
__builtin_memcpy(&v6c, arg0 + 0x6c, 4);
__builtin_memcpy(&vd4, arg0 + 0xd4, 4);
FUN_001e1964(p10, v6c, vd4);
FUN_002300b8(arg0);
obj = FUN_0017a570(0x10u);
if (obj != 0) {
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
    uint32_t w3;
    w0 = g_FUN_002236ac_lit_2237d4;
    __builtin_memcpy(&w1, g_FUN_002236ac_lit_2237d0_ptr + 0, 4);
    __builtin_memcpy(&w2, g_FUN_002236ac_lit_2237d0_ptr + 4, 4);
    w3 = (uint32_t)(uintptr_t)g_FUN_002236ac_lit_2237d8;
    __builtin_memcpy(obj + 0, &w0, 4);
    __builtin_memcpy(obj + 4, &w1, 4);
    __builtin_memcpy(obj + 8, &w2, 4);
    __builtin_memcpy(obj + 12, &w3, 4);
}
FUN_001b9c80(arg0, arg0 + 0x90, obj);
return;
}
