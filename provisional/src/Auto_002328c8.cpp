// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002328c8(uint32_t arg0) __asm__("Auto_002328c8");
extern "C" void Auto_002328c8(uint32_t arg0) {
uint32_t g = *(const uint32_t*)0x002328D4;
*(uint32_t*)((uint8_t*)g + 0x94) = arg0;
}
