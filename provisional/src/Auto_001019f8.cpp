// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_300368(uint32_t, uint32_t);
extern void* sub_2fe6f4(void);
extern "C" uint32_t Auto_001019f8(const uint16_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_001019f8");
extern "C" uint32_t Auto_001019f8(const uint16_t* arg0, void* arg1, uint32_t arg2) {
const uint16_t* p = arg0;
uint16_t c = *p;
p++;
uint32_t seen = 0;
uint32_t base = arg2;
uint32_t overflow = 0;
if (c == 48u) {
  c = *p;
  p++;
  seen = 1;
  if (c == 120u || c == 88u) {
    if (base == 0u || base == 16u) {
      c = *p;
      p++;
      base = 16u;
      seen = 0;
    } else {
      /* keep base, keep consumed prefix as per asm */
    }
  } else {
    if (base == 0u) base = 8u;
  }
} else {
  if (base == 0u) base = 10u;
}
uint32_t lo = 0;
uint32_t hi = 0;
int32_t digit = sub_300368((uint32_t)c, base);
while (digit >= 0) {
  seen = 1;
  uint32_t t = lo * base + (uint32_t)digit;
  uint32_t carry = t >> 16;
  lo = t & 0xFFFFu;
  hi = hi * base + carry;
  if (hi >= 0x10000u) overflow = 1;
  c = *p;
  p++;
  digit = sub_300368((uint32_t)c, base);
}
if (arg1 != 0) {
  if (seen != 0) *(const uint16_t**)arg1 = p - 1;
  else *(const uint16_t**)arg1 = arg0;
}
if (overflow != 0) {
  uint32_t* errp = (uint32_t*)sub_2fe6f4();
  *errp = 2u;
  return 0xFFFFFFFFu;
}
return (hi << 16) | lo;
}
