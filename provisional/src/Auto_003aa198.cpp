// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003aa198(uint8_t* arg0, float arg1) __asm__("Auto_003aa198");
extern "C" void Auto_003aa198(uint8_t* arg0, float arg1) {
*(float*)(arg0 + 0x28) = arg1;
*(uint32_t*)(arg0 + 0x1c) = *(uint32_t*)(arg0 + 0x1c) | 4;
}
