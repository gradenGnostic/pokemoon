// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b4be8(uint32_t arg0) __asm__("Auto_003b4be8");
extern "C" void Auto_003b4be8(uint32_t arg0) {
uint8_t* base;
base = *(uint8_t**)((uint8_t*)0x003B4BFC);
*(uint32_t*)(base + 4) = arg0;
base[0] = 1;
}
