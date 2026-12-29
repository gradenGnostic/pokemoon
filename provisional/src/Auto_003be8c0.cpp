// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00354f00(uint8_t* arg0, uint32_t arg1);
void FUN_003beb14(uint8_t* arg0);
extern "C" void Auto_003be8c0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003be8c0");
extern "C" void Auto_003be8c0(uint8_t* arg0, uint32_t arg1) {
FUN_00354f00(arg0, arg1);
if (arg0[0xC4] == 0) {
    FUN_003beb14(arg0);
}
*(uint32_t*)(arg0 + 0xD4) = *(uint32_t*)(arg0 + 0xD4) + 1;
}
