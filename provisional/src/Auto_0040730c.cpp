// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0040730c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0040730c");
extern "C" int32_t Auto_0040730c(uint8_t* arg0, uint32_t arg1) {
uint8_t *b = arg0 + 0x400;
uint16_t f418;
__builtin_memcpy(&f418, b + 0x18, sizeof(f418));
if (f418 == 0) {
  uint16_t v = (uint16_t)arg1;
  uint16_t z = 0;
  __builtin_memcpy(b + 0x10, &z, sizeof(z));
  __builtin_memcpy(b + 0x14, &v, sizeof(v));
  __builtin_memcpy(b + 0x18, &v, sizeof(v));
  return 0;
}
uint16_t f410;
__builtin_memcpy(&f410, b + 0x10, sizeof(f410));
if (f410 == f418) {
  uint16_t z = 0;
  __builtin_memcpy(b + 0x18, &z, sizeof(z));
  return 1;
}
return 0;
}
