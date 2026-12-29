// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00230240(void* arg0, int32_t arg1, void* arg2);
extern void* FUN_00190d9c(uint32_t arg0);
extern uint32_t FUN_00543010(uint32_t arg0);
extern void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
extern void* FUN_001ba3d8(void* arg0, uint32_t arg1, uint32_t arg2);
extern void* FUN_0023345c(void* arg0, void* arg1);
extern void FUN_00233780(void* arg0, void* arg1);
extern void FUN_00233580(void* arg0);
extern uint32_t DAT_001B5A2C;
extern uint32_t DAT_001B5A30;
extern uint8_t* PTR_001B5A34;
extern uint32_t* PTR_001B5A38;
extern void* PTR_001B5A3C;
extern "C" void* Auto_001b58fc(void* arg0, void* arg1) __asm__("Auto_001b58fc");
extern "C" void* Auto_001b58fc(void* arg0, void* arg1) {
uint8_t* l_r5;
uint8_t* l_r6;
uint8_t* l_tmp;
uint8_t l_stack[0x28];
uint32_t l_r2;
uint8_t* l_r0;
uint8_t* l_base;
uint8_t* l_r5b;
uint8_t* l_constructed;
uint32_t l_val;

l_r5 = (uint8_t*)FUN_00230240(arg0, 1, (void*)(l_stack + 0x20));
*(uint32_t*)(l_r5 + 0x00) = DAT_001B5A2C;
*(uint32_t*)(l_r5 + 0x44) = 0;
*(uint32_t*)(l_r5 + 0x3C) = DAT_001B5A30;
*(uint32_t*)(l_r5 + 0x40) = 0;
*(uint8_t*)(l_r5 + 0x48) = 1;
*(uint32_t*)(l_r5 + 0x4C) = 0;
*(uint32_t*)(l_r5 + 0x50) = 0;
*(uint32_t*)(l_r5 + 0x54) = 0;
*(uint32_t*)(l_r5 + 0x58) = 0;
*(uint32_t*)(l_r5 + 0x5C) = 0;
*(uint32_t*)(l_r5 + 0x60) = 0;
l_r6 = (uint8_t*)FUN_00190d9c(0x0C);
l_tmp = (uint8_t*)FUN_00190d9c(0x0C);
*(uintptr_t*)(l_r6 + 8) = (uintptr_t)l_tmp;
*(uintptr_t*)(l_r6 + 0) = *(uintptr_t*)(l_r5 + 0x4C);
*(uint32_t*)(l_r6 + 4) = 1;
*(uintptr_t*)(l_r5 + 0x4C) = (uintptr_t)l_r6;
l_tmp = (uint8_t*)(uintptr_t)*(uintptr_t*)(l_r6 + 8);
*(uintptr_t*)(l_r5 + 0x54) = (uintptr_t)l_tmp;
*(uintptr_t*)(l_r5 + 0x58) = (uintptr_t)(l_tmp + 0x0C);
*(uintptr_t*)(l_r5 + 0x5C) = (uintptr_t)l_tmp;
*(uintptr_t*)(l_r5 + 0x54) = (uintptr_t)(l_tmp + 0x0C);
*(uintptr_t*)(l_tmp + 0) = (uintptr_t)l_tmp;
*(uintptr_t*)((uint8_t*)(uintptr_t)*(uintptr_t*)(l_r5 + 0x5C) + 4) = *(uintptr_t*)(l_r5 + 0x5C);
if (*PTR_001B5A34 != 0) {
    l_r2 = FUN_00543010(*PTR_001B5A38);
} else {
    l_r2 = 0;
}
l_r0 = (uint8_t*)FUN_00190a78((void*)PTR_001B5A3C, 4, l_r2);
l_r0 = (uint8_t*)FUN_001ba3d8((void*)(l_r5 + 0x64), *(uint32_t*)(l_r0 + 0x48), 0);
l_base = l_r0 - 0x64;
l_r5b = l_r0 - 0x28;
l_val = *(uint32_t*)arg1;
*(uint32_t*)(l_stack + 0x0C) = l_val;
l_constructed = (uint8_t*)FUN_0023345c((void*)(l_stack + 0x10), (void*)(l_stack + 0x0C));
*(uint32_t*)l_constructed = DAT_001B5A30;
FUN_00233780((void*)l_r5b, (void*)l_constructed);
FUN_00233580((void*)(l_stack + 0x10));
*(uint8_t*)(l_base + 0x74) = 0;
return (void*)l_base;
}
