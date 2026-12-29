// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00475488(uint32_t*, uint32_t*, uint32_t, uint32_t);
void FUN_0016aa70(uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_001699c8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001699c8");
extern "C" void Auto_001699c8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r4 = arg1[2];
if (r4 > 0x200) return;
uint32_t tmp = FUN_00475488(arg0, arg1, arg0[2], arg0[3]);
FUN_0016aa70(&tmp, 0, arg0[2], arg0[3], arg1[0], arg1[1], r4, 0, arg2, arg3);
}
