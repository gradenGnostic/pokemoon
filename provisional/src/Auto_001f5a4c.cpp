// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001f5a4c(uint32_t arg0) __asm__("Auto_001f5a4c");
extern "C" void Auto_001f5a4c(uint32_t arg0) {
uint32_t base = *(const uint32_t*)0x001F5A58u; *(uint32_t*)(base + 0x14u) = arg0;
}
