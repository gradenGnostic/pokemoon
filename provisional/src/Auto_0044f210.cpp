// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004aacfc(uint32_t arg0, uint8_t* arg1);
extern "C" uint64_t Auto_0044f210(uint32_t arg0, uint32_t arg1) __asm__("Auto_0044f210");
extern "C" uint64_t Auto_0044f210(uint32_t arg0, uint32_t arg1) {
uint8_t buf[52];
uint32_t lo;
uint32_t hi;
lo = 0;
hi = 0;
if (arg1 != 0) {
  if (FUN_004aacfc(arg1, buf) != 0) {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;
    uint32_t t0;
    uint32_t old;
    a = *(uint32_t*)(buf + 20);
    b = *(uint32_t*)(buf + 24);
    c = *(uint32_t*)(buf + 28);
    d = *(uint32_t*)(buf + 32);
    t0 = a << 2;
    lo = t0 + b;
    hi = (lo < t0) ? 1u : 0u;
    old = lo;
    lo = lo + (c << 2);
    hi = hi + ((lo < old) ? 1u : 0u);
    old = lo;
    lo = lo + d;
    hi = hi + ((lo < old) ? 1u : 0u);
  }
}
return ((uint64_t)hi << 32) | (uint64_t)lo;
}
