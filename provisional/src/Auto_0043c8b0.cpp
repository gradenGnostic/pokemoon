// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0043c8b0(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0043c8b0");
extern "C" void Auto_0043c8b0(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t count = 0;
for (uint32_t i = 0; i < 0x30u; i++) {
  const uint8_t *s = arg0 + i * 0x108u + 0x104u;
  uint16_t v = (uint16_t)((uint16_t)s[2] | ((uint16_t)s[3] << 8));
  if (v != 0u) {
    count++;
  }
}
if (count == 0u) {
  return;
}
uint32_t found = 0xFFFFFFFFu;
for (uint32_t i = 0; i < count && i < 0x30u; i++) {
  const uint8_t *s = arg0 + i * 0x108u + 0x104u;
  if (s[0x51] == 1u && (s[0x52] & 2u) == 0u) {
    found = i;
    break;
  }
}
if (found == 0xFFFFFFFFu) {
  return;
}
{
  const uint8_t *slot = arg0 + found * 0x108u + 0x104u;
  const uint8_t *src = slot + 0x68;
  uint8_t *dst = (uint8_t *)arg1;
  for (uint32_t j = 0; j < 0x18u; j++) {
    dst[j] = src[j];
  }
}
if (arg2 == 0) {
  return;
}
if (found < 0x30u) {
  uint8_t tmp[0x108];
  uint8_t *s = arg0 + found * 0x108u + 0x104u;
  for (uint32_t j = 0; j < 0x108u; j++) {
    tmp[j] = s[j];
  }
  tmp[0x52] = (uint8_t)(tmp[0x52] | 2u);
  for (uint32_t j = 0; j < 0x108u; j++) {
    s[j] = tmp[j];
  }
}
}
