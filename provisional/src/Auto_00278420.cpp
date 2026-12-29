// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_002793a4(void);
extern "C" void Auto_00278420(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00278420");
extern "C" void Auto_00278420(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t* ctx;
uint8_t* base;
uint8_t* p;
uint32_t slot;
uint32_t oldv;
uint32_t newv;
ctx = (uint8_t*)FUN_002793a4();
if (arg0 >= 2u) return;
base = (uint8_t*)(uintptr_t)*(uint32_t*)(ctx + 0x5cu + arg0 * 4u);
slot = (1u - (uint32_t)base[0]) & 0xffu;
p = base + 4u + slot * 28u;
*(uint32_t*)(p + 0u) = arg1;
*(uint32_t*)(p + 4u) = arg2;
*(uint32_t*)(p + 8u) = arg3;
*(uint32_t*)(p + 12u) = arg4;
*(uint32_t*)(p + 16u) = arg5;
*(uint32_t*)(p + 20u) = arg6;
*(uint32_t*)(p + 24u) = 0u;
__sync_synchronize();
do {
    base = (uint8_t*)(uintptr_t)*(uint32_t*)(ctx + 0x5cu + arg0 * 4u);
    oldv = *(volatile uint32_t*)base;
    newv = (oldv & 0xffff0000u) | 0x100u | (slot & 0xffu);
} while (__sync_val_compare_and_swap((volatile uint32_t*)base, oldv, newv) != oldv);
}
