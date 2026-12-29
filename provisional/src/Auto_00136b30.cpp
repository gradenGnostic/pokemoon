// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00136b30(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00136b30");
extern "C" void Auto_00136b30(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t mask = 0x7F7F7F7Fu;
const uint8_t* s = arg0 + 1;
uint8_t* d = (uint8_t*)arg1;
int32_t n = arg2;
uint32_t a0, a1, a2, a3;
uint32_t c0, c1, c2, c3;
uint32_t w0, w1, w2, w3;
uint8_t b0;

b0 = s[-1];
w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
s += 0x200;
a0 = mask & ((b0 + (w0 << 8)) >> 1);
a1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
a2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
a3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);

b0 = s[-1];
w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
s += 0x200;
c0 = mask & ((b0 + (w0 << 8)) >> 1);
c1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
c2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
c3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);

((uint32_t*)d)[0] = a0 + c0;
((uint32_t*)d)[1] = a1 + c1;
((uint32_t*)d)[2] = a2 + c2;
((uint32_t*)d)[3] = a3 + c3;
d += 0x200;

b0 = s[-1];
w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
s += 0x200;
a0 = mask & ((b0 + (w0 << 8)) >> 1);
a1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
a2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
a3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);

c0 += a0;
c1 += a1;
c2 += a2;
c3 += a3;
((uint32_t*)d)[0] = c0;
((uint32_t*)d)[1] = c1;
((uint32_t*)d)[2] = c2;
((uint32_t*)d)[3] = c3;
d += 0x200;
n -= 2;

while (n != 0) {
  b0 = s[-1];
  w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
  w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
  w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
  w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
  s += 0x200;
  c0 = mask & ((b0 + (w0 << 8)) >> 1);
  c1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
  c2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
  c3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);

  b0 = s[-1];
  w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
  w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
  w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
  w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
  s += 0x200;
  a0 = mask & ((b0 + (w0 << 8)) >> 1);
  a1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
  a2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
  a3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);

  c0 += a0;
  c1 += a1;
  c2 += a2;
  c3 += a3;
  ((uint32_t*)d)[0] = c0;
  ((uint32_t*)d)[1] = c1;
  ((uint32_t*)d)[2] = c2;
  ((uint32_t*)d)[3] = c3;
  d += 0x200;
  n -= 2;
}
}
