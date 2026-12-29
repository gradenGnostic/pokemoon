// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00486f48(const uint8_t* arg0) __asm__("Auto_00486f48");
extern "C" uint8_t* Auto_00486f48(const uint8_t* arg0) {
const uint8_t* p = (const uint8_t*)arg0;
uint16_t count = (uint16_t)((uint16_t)p[0x10] | ((uint16_t)p[0x11] << 8));
const uint8_t* base = p + 0x14;
uint16_t i;
for (i = 0; i < count; i++) {
  const uint8_t* entry = base + (uint32_t)i * 12;
  uint16_t tag = (uint16_t)((uint16_t)entry[0] | ((uint16_t)entry[1] << 8));
  if (tag == 0x6800) {
    uint32_t off = (uint32_t)entry[4] | ((uint32_t)entry[5] << 8) | ((uint32_t)entry[6] << 16) | ((uint32_t)entry[7] << 24);
    if (off == 0) return (uint8_t*)0;
    return (uint8_t*)p + off;
  }
}
return (uint8_t*)0;
}
