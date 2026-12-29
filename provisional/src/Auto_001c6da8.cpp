// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c6da8(uint8_t arg0) __asm__("Auto_001c6da8");
extern "C" void Auto_001c6da8(uint8_t arg0) {
uint8_t* p = *(uint8_t**)(uintptr_t)0x001C6DB4ULL;
p[1] = arg0;
}
