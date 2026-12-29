// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00595340(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00595340");
extern "C" uint32_t Auto_00595340(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint32_t r4w = arg2;
uint32_t ip;
uint32_t v1 = arg1 << 1;
if (((r4w & 0x80000000u) == 0u) && (v1 > 0xFF000000u)) {
  ip = 8u;
} else {
  uint32_t v0 = arg0 << 1;
  if (v0 > 0xFF000000u) {
    ip = 8u;
  } else if (v0 != 0xFF000000u) {
    ip = arg1 >> 31;
  } else {
    ip = (arg0 >> 31);
    ip = ip + (ip * 2u) + 2u;
    if ((arg1 << 1) == 0xFF000000u) {
      ip = ip + (arg1 >> 31) + 1u;
    }
  }
}
uint32_t action = (r4w >> (ip * 3u)) & 7u;
if (action >= 4u) {
  uint32_t sel = action - 4u;
  if (sel >= 2u) {
    return 0x7FC00000u;
  }
  uint32_t rv = (sel == 0u) ? arg1 : arg0;
  uint32_t shifted = rv << 1;
  if ((shifted != 0u) && (shifted < 0x01000000u)) {
    rv = 0u;
  }
  return rv;
}
return action;
}
