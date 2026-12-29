// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027f1ac(void* arg0) __asm__("Auto_0027f1ac");
extern "C" void Auto_0027f1ac(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0x48) = 0U;
*(uint32_t*)(p + 0x4c) = 0U;
*(uint32_t*)(p + 0x44) = 0U;
*(uint32_t*)(p + 0x5c) = ~0xefcdab89U;
*(uint32_t*)(p + 0x60) = 0xc3d2e1f0U;
*(uint32_t*)(p + 0x50) = 0x67452301U;
*(uint32_t*)(p + 0x54) = 0xefcdab89U;
*(uint32_t*)(p + 0x58) = ~0x67452301U;
}
