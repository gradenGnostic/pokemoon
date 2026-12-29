// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_0040c560(uint32_t* arg0) __asm__("Auto_0040c560");
extern "C" uint32_t* Auto_0040c560(uint32_t* arg0) {
uint32_t* r4 = arg0;
uint32_t** r5 = (uint32_t**)(uintptr_t)0x0040C5C8;
if (*r5 != 0) {
  FUN_001074bc(0u, 0u, 0u);
}
*r5 = r4;
*(uint32_t*)((uint8_t*)r4 + 8) = 0u;
*(uint32_t*)r4 = *(uint32_t*)(uintptr_t)0x0040C5CC;
uint32_t* p = (uint32_t*)((uint8_t*)r4 + 0x10);
p[0] = 0u;
p[1] = 0u;
*(uint8_t*)((uint8_t*)r4 + 4) = 0u;
*(uint32_t*)((uint8_t*)r4 + 0x18) = 0u;
*(uint32_t*)((uint8_t*)r4 + 0x1C) = 0u;
*(uint32_t*)((uint8_t*)r4 + 0x20) = 0u;
*(uint32_t*)((uint8_t*)r4 + 0x24) = 0u;
return r4;
}
