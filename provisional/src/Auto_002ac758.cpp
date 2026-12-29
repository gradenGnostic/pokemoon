// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004867ac(void* arg0, void* arg1);
void FUN_002c2e44(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_002ac758(uint8_t* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_002ac758");
extern "C" uint32_t Auto_002ac758(uint8_t* arg0, void* arg1, void* arg2, uint32_t arg3) {
if (*(uint8_t*)(arg0 + 0x38) == 1) {
    return 0;
}
uint32_t tmp[9];
uint32_t lvar6 = 0;
if (FUN_004867ac(arg1, tmp) != 0) {
    lvar6 = tmp[0] + tmp[2] + tmp[5];
}
lvar6 = lvar6 * 0x2cu;
FUN_002c2e44(arg0 + 8, arg2, arg3, 0x2cu);
*(uint32_t*)(arg0 + 0x34) = arg3 - lvar6;
*(uint32_t*)(arg0 + 0x30) = arg3;
*(uint32_t*)(arg0 + 0x2c) = (uint32_t)(uintptr_t)arg2;
*(uint8_t*)(arg0 + 0x38) = 1;
return 1;
}
