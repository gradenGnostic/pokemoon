// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016b1ac(uint32_t*, uint32_t*, int32_t, int32_t);
extern "C" int32_t Auto_0016765c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0016765c");
extern "C" int32_t Auto_0016765c(uint32_t* arg0, uint32_t* arg1) {
uint32_t* _a = arg0;
uint32_t* _b = arg1;
_b[0] = 0;
_b[1] = 0;
_a[0] = 0;
_a[1] = 0;
uint32_t _field = *(uint32_t*)((uint8_t*)*(void**)(uintptr_t)0x001676dc + 0x10);
uint32_t _buf[7] = { _field, 0, 0, 0, 0, 0, 0 };
int32_t _st = FUN_0016b1ac(_buf, _buf + 2, 2, 0);
if (_st < 0) return _st;
{
  uint32_t a = _buf[5];
  uint32_t b = _buf[3];
  uint32_t a0 = a & 0xFFFFu;
  uint32_t a1 = a >> 16;
  uint32_t b0 = b & 0xFFFFu;
  uint32_t b1 = b >> 16;
  uint32_t p00 = a0 * b0;
  uint32_t p01 = a0 * b1;
  uint32_t p10 = a1 * b0;
  uint32_t p11 = a1 * b1;
  uint32_t s_low = p01 + p10;
  uint32_t s_carry = (s_low < p01) ? 1u : 0u;
  uint32_t s0 = s_low & 0xFFFFu;
  uint32_t s1 = (s_low >> 16) + s_carry * 0x10000u;
  uint32_t lo = p00 + (s0 << 16);
  uint32_t carry_low = (lo < p00) ? 1u : 0u;
  uint32_t hi = p11 + s1 + carry_low;
  _b[0] = lo;
  _b[1] = hi;
}
{
  uint32_t a = _buf[4];
  uint32_t b = _buf[3];
  uint32_t a0 = a & 0xFFFFu;
  uint32_t a1 = a >> 16;
  uint32_t b0 = b & 0xFFFFu;
  uint32_t b1 = b >> 16;
  uint32_t p00 = a0 * b0;
  uint32_t p01 = a0 * b1;
  uint32_t p10 = a1 * b0;
  uint32_t p11 = a1 * b1;
  uint32_t s_low = p01 + p10;
  uint32_t s_carry = (s_low < p01) ? 1u : 0u;
  uint32_t s0 = s_low & 0xFFFFu;
  uint32_t s1 = (s_low >> 16) + s_carry * 0x10000u;
  uint32_t lo = p00 + (s0 << 16);
  uint32_t carry_low = (lo < p00) ? 1u : 0u;
  uint32_t hi = p11 + s1 + carry_low;
  _a[0] = lo;
  _a[1] = hi;
}
return 0;
}
