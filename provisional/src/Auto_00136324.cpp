// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00136324(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00136324");
extern "C" void Auto_00136324(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t mask = 0x55555555u;
const uint8_t *src = reinterpret_cast<const uint8_t *>(arg0);
uint8_t *dst = reinterpret_cast<uint8_t *>(arg1);
int32_t count = arg2;
auto rd32 = [](const uint8_t *p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) -> void {
  p[0] = (uint8_t)v;
  p[1] = (uint8_t)(v >> 8);
  p[2] = (uint8_t)(v >> 16);
  p[3] = (uint8_t)(v >> 24);
};
auto unpack = [&](const uint8_t *p, uint32_t &a, uint32_t &b, uint32_t &c, uint32_t &d) -> void {
  uint32_t a0 = rd32(p);
  uint32_t b0 = rd32(p + 4);
  uint32_t c0 = rd32(p + 8);
  uint32_t d0 = rd32(p + 12);
  uint32_t e0 = (uint32_t)p[16];
  a0 = mask & (a0 >> 1);
  b0 = mask & (b0 >> 1);
  c0 = mask & (c0 >> 1);
  d0 = mask & (d0 >> 1);
  e0 = mask & (e0 >> 1);
  a0 = a0 + (a0 >> 8);
  a0 = a0 + (b0 << 24);
  b0 = b0 + (b0 >> 8);
  b0 = b0 + (c0 << 24);
  c0 = c0 + (c0 >> 8);
  c0 = c0 + (d0 << 24);
  d0 = d0 + (d0 >> 8);
  d0 = d0 + (e0 << 24);
  a = mask & (a0 >> 1);
  b = mask & (b0 >> 1);
  c = mask & (c0 >> 1);
  d = mask & (d0 >> 1);
};
uint32_t r3;
uint32_t r4;
uint32_t r5;
uint32_t r6;
unpack(src, r3, r4, r5, r6);
src += 0x200;
do {
  uint32_t r7;
  uint32_t r8;
  uint32_t r9;
  uint32_t r10;
  unpack(src, r7, r8, r9, r10);
  src += 0x200;
  r3 = r3 + r7;
  r4 = r4 + r8;
  r5 = r5 + r9;
  r6 = r6 + r10;
  wr32(dst + 0, r3);
  wr32(dst + 4, r4);
  wr32(dst + 8, r5);
  wr32(dst + 12, r6);
  dst += 0x200;
  unpack(src, r3, r4, r5, r6);
  src += 0x200;
  r7 = r7 + r3;
  r8 = r8 + r4;
  r9 = r9 + r5;
  r10 = r10 + r6;
  wr32(dst + 0, r7);
  wr32(dst + 4, r8);
  wr32(dst + 8, r9);
  wr32(dst + 12, r10);
  dst += 0x200;
  count -= 2;
} while (count != 0);
}
