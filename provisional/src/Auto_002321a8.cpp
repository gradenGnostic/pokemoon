// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002321a8(uint8_t arg0) __asm__("Auto_002321a8");
extern "C" void Auto_002321a8(uint8_t arg0) {
uint32_t g = *(const uint32_t*)0x002321B4;
*(uint8_t*)((uint8_t*)g + 0xC) = arg0;
}
