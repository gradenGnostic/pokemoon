// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bc924(uint8_t* arg0, uint32_t arg1, float arg2) __asm__("Auto_002bc924");
extern "C" void Auto_002bc924(uint8_t* arg0, uint32_t arg1, float arg2) {
*(float*)(arg0 + 0x28) = arg2;
arg0[0x2C] = (uint8_t)arg1;
}
