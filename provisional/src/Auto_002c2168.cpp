// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c2168(uint8_t* arg0, uint32_t arg1, float arg2) __asm__("Auto_002c2168");
extern "C" void Auto_002c2168(uint8_t* arg0, uint32_t arg1, float arg2) {
*(float*)(arg0 + 0x154) = arg2;
arg0[0x13E] = (uint8_t)arg1;
}
