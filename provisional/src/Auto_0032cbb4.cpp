// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0032cbb4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0032cbb4");
extern "C" uint8_t* Auto_0032cbb4(uint8_t* arg0, uint32_t arg1) {
uint8_t *base; uint32_t count; uint32_t i; uint32_t size; count = *(uint32_t *)(arg0 + 0xCu); if (count <= arg1) { return (uint8_t *)0; } base = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 4u); i = 0u; if (arg1 != 0u) { do { size = *(uint32_t *)(base + 8u); base = base + 8u; i = i + 1u; base = base + 8u; base = base + size; } while (arg1 > i); } return base + 0x10u;
}
