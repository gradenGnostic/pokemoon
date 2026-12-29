// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004aacfc(uint32_t arg0, uint8_t* arg1);
extern uint32_t FUN_004aad64(uint32_t arg0, uint8_t* arg1);
extern "C" uint64_t Auto_0044f068(uint32_t arg0, uint32_t arg1) __asm__("Auto_0044f068");
extern "C" uint64_t Auto_0044f068(uint32_t arg0, uint32_t arg1) {
uint8_t buf1[48];
uint8_t buf2[52];
uint32_t lo;
uint32_t hi;
lo = 0;
hi = 0;
if (arg1 != 0) {
  uint32_t r7;
  uint32_t r0;
  r7 = FUN_004aacfc(arg1, buf2);
  r0 = FUN_004aad64(arg1, buf1);
  if (r7 != 0) {
    lo = *(uint32_t*)(buf2 + 36);
    hi = 0;
  }
  if (r0 != 0) {
    uint32_t v4;
    uint32_t v6;
    uint32_t v8;
    uint32_t v10;
    uint32_t old;
    v4 = (uint32_t)*(uint16_t*)(buf1 + 4) * 500u;
    v6 = (uint32_t)*(uint16_t*)(buf1 + 6) * 1000u;
    v8 = (uint32_t)*(uint16_t*)(buf1 + 8) * 100u;
    v10 = (uint32_t)*(uint16_t*)(buf1 + 10) * 100u;
    old = lo;
    lo = lo + v4;
    hi = hi + (uint32_t)((int32_t)v4 >> 31) + ((lo < old) ? 1u : 0u);
    old = lo;
    lo = lo + v6;
    hi = hi + (uint32_t)((int32_t)v6 >> 31) + ((lo < old) ? 1u : 0u);
    old = lo;
    lo = lo + v8;
    hi = hi + (uint32_t)((int32_t)v8 >> 31) + ((lo < old) ? 1u : 0u);
    old = lo;
    lo = lo + v10;
    hi = hi + (uint32_t)((int32_t)v10 >> 31) + ((lo < old) ? 1u : 0u);
  }
}
return ((uint64_t)hi << 32) | (uint64_t)lo;
}
