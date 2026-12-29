// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t FUN_0012c6b8_table1[];
extern uint8_t FUN_0012c6b8_table2[];
extern uint32_t FUN_0012c6b8_table3[];
void FUN_0012d268(void*, uint32_t, uint32_t, uint32_t);
void* FUN_0012b9b4(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void* FUN_0012b9d4(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_0012c6b8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0012c6b8");
extern "C" void* Auto_0012c6b8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = FUN_0012c6b8_table1[(arg3 >> 28) & 0xF];
uint8_t bits = FUN_0012c6b8_table2[idx];
arg3 <<= bits;
arg2 -= bits;
if ((int32_t)arg2 < 0) FUN_0012d268(arg0, arg1, arg2, arg3);
uint32_t off = FUN_0012c6b8_table3[idx];
switch (off) {
case 0x140: {
    uint32_t r5 = *(uint32_t*)((uint8_t*)arg0 + 0x3bc);
    uint32_t r6v = *(uint32_t*)((uint8_t*)arg0 + 0x3c0);
    return FUN_0012b9d4(arg0, arg1, arg2, arg3, r5, r6v);
}
case 0x158:
    return FUN_0012b9b4(arg0, arg1, arg2, arg3, 4, 4);
case 0x16C:
    return FUN_0012b9b4(arg0, arg1, arg2, arg3, 8, 4);
case 0x180:
    return FUN_0012b9b4(arg0, arg1, arg2, arg3, 12, 4);
default:
    return (void*)0;
}
}
