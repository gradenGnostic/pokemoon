// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00354f6c(uint8_t* arg0, uint32_t arg1);
void FUN_003beb14(uint8_t* arg0);
extern "C" void Auto_003bebd0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003bebd0");
extern "C" void Auto_003bebd0(uint8_t* arg0, uint32_t arg1) {
FUN_00354f6c(arg0, arg1);
if (arg0[0xC4] == 0) {
    FUN_003beb14(arg0);
}
*(uint32_t*)(arg0 + 0xD4) = *(uint32_t*)(arg0 + 0xD4) + 1;
}
