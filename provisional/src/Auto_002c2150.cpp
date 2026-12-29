// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c2150(uint8_t* arg0, uint32_t arg1, uint8_t arg2, float arg3) __asm__("Auto_002c2150");
extern "C" void Auto_002c2150(uint8_t* arg0, uint32_t arg1, uint8_t arg2, float arg3) {
*(float*)(arg0 + 0x168) = arg3;
*(uint32_t*)(arg0 + 0x170) = arg1;
*(uint32_t*)(arg0 + 0x16c) = 0;
arg0[0x13b] = arg2;
}
