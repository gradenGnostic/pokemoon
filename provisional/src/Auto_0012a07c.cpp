// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0012a07c(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0012a07c");
extern "C" void Auto_0012a07c(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t M = 0x7F7F7F7Fu;
const uint8_t *src = (const uint8_t *)arg0;
uint8_t *dst = (uint8_t *)arg1;
int32_t count = arg2;
auto load_u32 = [&](const uint8_t *p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store_u32 = [&](uint8_t *p, uint32_t v) -> void {
  p[0] = (uint8_t)(v & 0xFFu);
  p[1] = (uint8_t)((v >> 8) & 0xFFu);
  p[2] = (uint8_t)((v >> 16) & 0xFFu);
  p[3] = (uint8_t)((v >> 24) & 0xFFu);
};
auto hfilter = [&](const uint8_t *row, uint32_t out[4]) -> void {
  uint32_t r3 = M & ((uint32_t)row[0] >> 1);
  uint32_t r4 = M & (load_u32(row + 1) >> 1);
  uint32_t r5 = M & (load_u32(row + 5) >> 1);
  uint32_t r6 = M & (load_u32(row + 9) >> 1);
  uint32_t lr = M & (load_u32(row + 13) >> 1);
  r3 = r3 + (r4 << 8);
  r3 = r3 + r4;
  uint32_t r4n = r5 + (r4 >> 24) + (r5 << 8);
  uint32_t r5n = r6 + (r5 >> 24) + (r6 << 8);
  uint32_t r6n = lr + (r6 >> 24) + (lr << 8);
  out[0] = M & (r3 >> 1);
  out[1] = M & (r4n >> 1);
  out[2] = M & (r5n >> 1);
  out[3] = M & (r6n >> 1);
};
uint32_t a[4];
uint32_t b[4];
uint32_t c[4];
hfilter(src, a);
src += 0x400;
do {
  hfilter(src, b);
  src += 0x400;
  store_u32(dst + 0, a[0] + b[0]);
  store_u32(dst + 4, a[1] + b[1]);
  store_u32(dst + 8, a[2] + b[2]);
  store_u32(dst + 12, a[3] + b[3]);
  dst += 0x400;
  hfilter(src, c);
  src += 0x400;
  store_u32(dst + 0, b[0] + c[0]);
  store_u32(dst + 4, b[1] + c[1]);
  store_u32(dst + 8, b[2] + c[2]);
  store_u32(dst + 12, b[3] + c[3]);
  dst += 0x400;
  a[0] = c[0];
  a[1] = c[1];
  a[2] = c[2];
  a[3] = c[3];
  count -= 2;
} while (count != 0);
}
