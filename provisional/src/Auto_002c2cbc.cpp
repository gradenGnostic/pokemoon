// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fun_002fe954(void*, uint32_t);
extern "C" void Auto_002c2cbc() __asm__("Auto_002c2cbc");
extern "C" void Auto_002c2cbc() {
uint8_t* g = (uint8_t*)(uintptr_t)*(const uint32_t*)0x002C2CFC; fun_002fe954(g, 0x200); *(uint32_t*)(g + 0) = *(const uint32_t*)0x002C2D00; *(uint32_t*)(g + 4) = *(const uint32_t*)0x002C2D04; *(uint32_t*)(g + 8) = *(const uint32_t*)0x002C2D08; *(uint32_t*)(g + 12) = *(const uint32_t*)0x002C2D0C; *(uint32_t*)(g + 16) = *(const uint32_t*)0x002C2D10;
}
