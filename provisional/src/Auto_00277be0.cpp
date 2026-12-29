// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00277CBC;
extern "C" uint16_t Auto_00277be0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00277be0");
extern "C" uint16_t Auto_00277be0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint16_t table[256];
uint32_t poly = DAT_00277CBC;
for (uint32_t i = 0u; i < 0x100u; i++) {
  uint32_t v = i << 8;
  for (uint32_t j = 0u; j < 4u; j++) {
    if ((v & 0x8000u) != 0u) { v = poly ^ (v << 1); } else { v = (v << 1); }
    if ((v & 0x8000u) != 0u) { v = poly ^ (v << 1); } else { v = (v << 1); }
  }
  table[i] = (uint16_t)v;
}
uint16_t crc = (uint16_t)arg2;
if (arg1 != 0u) {
  uint8_t* p = arg0 - 1;
  if ((arg1 & 1u) != 0u) {
    p = p + 1;
    uint32_t idx = ((uint32_t)(*p) ^ ((uint32_t)crc >> 8)) & 0xFFu;
    crc = (uint16_t)(table[idx] ^ (uint16_t)((uint32_t)crc << 8));
  }
  uint32_t pairs = arg1 >> 1;
  while (pairs != 0u) {
    uint8_t b1 = *(p + 1);
    uint8_t b2 = *(p + 2);
    p = p + 2;
    pairs = pairs - 1u;
    uint32_t idx = ((uint32_t)b1 ^ ((uint32_t)crc >> 8)) & 0xFFu;
    uint16_t t = (uint16_t)(table[idx] ^ (uint16_t)((uint32_t)crc << 8));
    idx = ((uint32_t)b2 ^ ((uint32_t)t >> 8)) & 0xFFu;
    crc = (uint16_t)(table[idx] ^ (uint16_t)((uint32_t)t << 8));
  }
}
return crc;
}
