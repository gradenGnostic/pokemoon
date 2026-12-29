// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002c60b0(uint8_t* arg0);
extern "C" void Auto_002c6080(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c6080");
extern "C" void Auto_002c6080(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
if (arg0[0x28] == 0) {
    FUN_002c60b0(arg0);
    arg0[0x28] = 1;
    arg0[0x29] = 0;
}
}
