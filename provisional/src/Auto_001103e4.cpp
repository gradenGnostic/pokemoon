// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001103e4(uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2, int32_t arg3) __asm__("Auto_001103e4");
extern "C" uint32_t Auto_001103e4(uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2, int32_t arg3) {
uint32_t carry = 0;
int32_t n = arg3;
uint32_t* d = arg0;
const uint32_t* a = arg1;
const uint32_t* b = arg2;
n -= 4;
while (n >= 0) {
  uint64_t s0 = (uint64_t)a[0] + (uint64_t)b[0] + (uint64_t)carry;
  uint64_t s1 = (uint64_t)a[1] + (uint64_t)b[1] + (s0 >> 32);
  d[0] = (uint32_t)s0;
  d[1] = (uint32_t)s1;
  uint64_t s2 = (uint64_t)a[2] + (uint64_t)b[2] + (s1 >> 32);
  uint64_t s3 = (uint64_t)a[3] + (uint64_t)b[3] + (s2 >> 32);
  d[2] = (uint32_t)s2;
  d[3] = (uint32_t)s3;
  carry = (uint32_t)(s3 >> 32);
  a += 4; b += 4; d += 4; n -= 4;
}
n += 4;
while (n > 0) {
  uint64_t s = (uint64_t)(*a++) + (uint64_t)(*b++) + (uint64_t)carry;
  *d++ = (uint32_t)s;
  carry = (uint32_t)(s >> 32);
  n--;
}
return carry;
}
