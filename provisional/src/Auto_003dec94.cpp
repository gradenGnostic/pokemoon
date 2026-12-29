// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003dea4c(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_003dec94(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003dec94");
extern "C" void Auto_003dec94(uint8_t* arg0, uint32_t arg1) {
arg0[5] = 9;
arg0[4] = (uint8_t)FUN_003dea4c(arg0, 9);
*(uint32_t*)(arg0 + 8) = arg1;
arg0[6] = 0;
}
