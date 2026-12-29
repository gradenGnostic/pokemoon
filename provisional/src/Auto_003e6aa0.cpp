// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003e6b40;
extern void* DAT_003e6b44;
extern uint32_t DAT_003e6b48_tbl[];
void* FUN_0035b2b4(void* arg0, uint32_t arg1);
void FUN_003e4fe4(void* arg0);
void* FUN_005231c8(uint32_t arg0);
extern "C" void* Auto_003e6aa0(void* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_003e6aa0");
extern "C" void* Auto_003e6aa0(void* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) {
void* l_r4 = FUN_0035b2b4(arg0, arg1);
*(uint8_t*)((uint8_t*)l_r4 + 0x28) = (uint8_t)arg2;
*(void**)l_r4 = DAT_003e6b40;
*(uint8_t*)((uint8_t*)l_r4 + 0x29) = arg3;
if (arg2 != 0) {
    FUN_003e4fe4((uint8_t*)l_r4 + 8);
    *(void**)l_r4 = DAT_003e6b44;
    *(void**)((uint8_t*)l_r4 + 0x2C) = 0;
    return l_r4;
}
*(void**)((uint8_t*)l_r4 + 8) = FUN_005231c8(0x20000);
*(void**)((uint8_t*)l_r4 + 0xC) = FUN_005231c8(0x30000);
*(uint32_t*)((uint8_t*)l_r4 + 0x18) = DAT_003e6b48_tbl[0];
*(uint32_t*)((uint8_t*)l_r4 + 0x1C) = DAT_003e6b48_tbl[1];
*(uint32_t*)((uint8_t*)l_r4 + 0x10) = 0x100000;
*(uint32_t*)((uint8_t*)l_r4 + 0x14) = 0x180000;
*(uint32_t*)((uint8_t*)l_r4 + 0x20) = DAT_003e6b48_tbl[2];
*(uint32_t*)((uint8_t*)l_r4 + 0x24) = DAT_003e6b48_tbl[3];
*(void**)l_r4 = DAT_003e6b44;
*(void**)((uint8_t*)l_r4 + 0x2C) = 0;
return l_r4;
}
