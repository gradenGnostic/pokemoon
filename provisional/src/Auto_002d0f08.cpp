// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_002d0f08(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002d0f08");
extern "C" uint64_t Auto_002d0f08(uint8_t* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t v = (uint32_t)arg1;
uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 4);
uint32_t count = *(uint32_t*)(p + 0x0c);
if (count != 0u) {
  uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x14);
  uint32_t i = 0u;
  uint32_t odd = count & 1u;
  if (odd != 0u) {
    if (table[0] == (uint8_t)v) {
      return ((uint64_t)v << 32) | 0u;
    }
    i = 1u;
  }
  while (i < count) {
    if (table[i] == (uint8_t)v) {
      return ((uint64_t)v << 32) | (uint64_t)i;
    }
    if (table[i + 1u] == (uint8_t)v) {
      return ((uint64_t)v << 32) | (uint64_t)(i + 1u);
    }
    i += 2u;
  }
}
return 0u;
}
