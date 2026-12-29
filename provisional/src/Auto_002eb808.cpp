// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002ee93c(uint32_t*);
extern "C" uint32_t* Auto_002eb808(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002eb808");
extern "C" uint32_t* Auto_002eb808(uint32_t* arg0, uint32_t* arg1) {
uint32_t *obj = FUN_002ee93c(arg0);
*(uint32_t *)obj = *(uint32_t *)(uintptr_t)0x002EB880;
float s0 = *(float *)(uintptr_t)0x002EB884;
*(uint32_t *)((uint8_t *)obj + 0x94) = *(uint32_t *)((uint8_t *)arg1 + 4);
*(uint32_t *)((uint8_t *)obj + 0x98) = *(uint32_t *)((uint8_t *)arg1 + 8);
*(uint32_t *)((uint8_t *)obj + 0x9C) = *(uint32_t *)((uint8_t *)arg1 + 0x0C);
*(uint8_t *)((uint8_t *)obj + 0xA0) = *(uint8_t *)((uint8_t *)arg1 + 0x10);
*(uint32_t *)((uint8_t *)obj + 0xA4) = *(uint32_t *)((uint8_t *)arg1 + 0x14);
*(uint8_t *)((uint8_t *)obj + 0xA8) = 0;
*(uint8_t *)((uint8_t *)obj + 0xA9) = 0;
*(uint32_t *)((uint8_t *)obj + 0xAC) = 0;
*(uint32_t *)((uint8_t *)obj + 0xB0) = 0;
*(float *)((uint8_t *)obj + 0xB4) = s0;
*(float *)((uint8_t *)obj + 0xB8) = s0;
*(float *)((uint8_t *)obj + 0xBC) = s0;
*(float *)((uint8_t *)obj + 0xC0) = s0;
*(uint32_t *)((uint8_t *)obj + 0xC4) = *(uint32_t *)arg1;
*(uint8_t *)((uint8_t *)obj + 0xCC) = 0;
*(float *)((uint8_t *)obj + 0xD0) = s0;
return obj;
}
