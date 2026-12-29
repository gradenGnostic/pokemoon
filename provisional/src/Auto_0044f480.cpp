// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004aad30(uint32_t arg0, uint8_t* arg1);
extern uint32_t FUN_004aad64(uint32_t arg0, uint8_t* arg1);
extern "C" uint64_t Auto_0044f480(uint32_t arg0, uint32_t arg1) __asm__("Auto_0044f480");
extern "C" uint64_t Auto_0044f480(uint32_t arg0, uint32_t arg1) {
uint8_t buf1[48];
uint8_t buf2[52];
uint32_t lo;
uint32_t hi;
lo = 0;
hi = 0;
if (arg1 != 0) {
  uint32_t r6;
  uint32_t r2;
  r6 = FUN_004aad30(arg1, buf2);
  r2 = FUN_004aad64(arg1, buf1);
  if (r6 != 0) {
    uint32_t a;
    uint32_t b;
    uint32_t t1;
    uint32_t t2;
    a = *(uint32_t*)(buf2 + 12);
    b = *(uint32_t*)(buf2 + 16);
    t1 = a << 1;
    t2 = b << 1;
    lo = t1 + t2;
    hi = (lo < t1) ? 1u : 0u;
  }
  if (r2 != 0) {
    uint32_t v;
    uint32_t old;
    v = (uint32_t)*(uint16_t*)(buf1 + 2);
    old = lo;
    lo = lo + v;
    hi = hi + (uint32_t)((int32_t)v >> 31) + ((lo < old) ? 1u : 0u);
  }
  if (r6 != 0) {
    uint32_t x44;
    uint32_t x48;
    uint32_t x4c;
    uint32_t t;
    uint32_t old;
    x44 = *(uint32_t*)(buf2 + 20);
    x48 = *(uint32_t*)(buf2 + 24);
    x4c = *(uint32_t*)(buf2 + 28);
    t = x44 << 1;
    old = lo;
    lo = lo + t;
    hi = hi + ((lo < old) ? 1u : 0u);
    t = x48 << 1;
    old = lo;
    lo = lo + t;
    hi = hi + ((lo < old) ? 1u : 0u);
    old = lo;
    lo = lo + x4c;
    hi = hi + ((lo < old) ? 1u : 0u);
  }
}
return ((uint64_t)hi << 32) | (uint64_t)lo;
}
