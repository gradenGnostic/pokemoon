// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0010e66c(uint32_t* arg0) __asm__("Auto_0010e66c");
extern "C" void Auto_0010e66c(uint32_t* arg0) {
static const uint32_t k[64] = {
  0x428a2f98u,0x71374491u,0xb5c0fbcfu,0xe9b5dba5u,0x3956c25bu,0x59f111f1u,0x923f82a4u,0xab1c5ed5u,
  0xd807aa98u,0x12835b01u,0x243185beu,0x550c7dc3u,0x72be5d74u,0x80deb1feu,0x9bdc06a7u,0xc19bf174u,
  0xe49b69c1u,0xefbe4786u,0x0fc19dc6u,0x240ca1ccu,0x2de92c6fu,0x4a7484aau,0x5cb0a9dcu,0x76f988dau,
  0x983e5152u,0xa831c66du,0xb00327c8u,0xbf597fc7u,0xc6e00bf3u,0xd5a79147u,0x06ca6351u,0x14292967u,
  0x27b70a85u,0x2e1b2138u,0x4d2c6dfcu,0x53380d13u,0x650a7354u,0x766a0abbu,0x81c2c92eu,0x92722c85u,
  0xa2bfe8a1u,0xa81a664bu,0xc24b8b70u,0xc76c51a3u,0xd192e819u,0xd6990624u,0xf40e3585u,0x106aa070u,
  0x19a4c116u,0x1e376c08u,0x2748774cu,0x34b0bcb5u,0x391c0cb3u,0x4ed8aa4au,0x5b9cca4fu,0x682e6ff3u,
  0x748f82eeu,0x78a5636fu,0x84c87814u,0x8cc70208u,0x90befffau,0xa4506cebu,0xbef9a3f7u,0xc67178f2u
};
auto rotr = [](uint32_t x, unsigned n) -> uint32_t { return (x >> n) | (x << ((32u - n) & 31u)); };
auto load_be32 = [](const uint8_t *p) -> uint32_t {
  return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
};
auto load_le32 = [](const uint8_t *p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store_le32 = [](uint8_t *p, uint32_t v) -> void {
  p[0] = (uint8_t)(v);
  p[1] = (uint8_t)(v >> 8);
  p[2] = (uint8_t)(v >> 16);
  p[3] = (uint8_t)(v >> 24);
};
uint32_t w[64];
uint8_t *base = (uint8_t *)arg0;
const uint8_t *msg = base + 4;
for (int i = 0; i < 16; ++i) {
  w[i] = load_be32(msg + i * 4);
}
for (int i = 16; i < 64; ++i) {
  uint32_t s0 = rotr(w[i - 15], 7) ^ rotr(w[i - 15], 18) ^ (w[i - 15] >> 3);
  uint32_t s1 = rotr(w[i - 2], 17) ^ rotr(w[i - 2], 19) ^ (w[i - 2] >> 10);
  w[i] = w[i - 16] + s0 + w[i - 7] + s1;
}
uint8_t *st = base + 0x50;
uint32_t a = load_le32(st + 0);
uint32_t b = load_le32(st + 4);
uint32_t c = load_le32(st + 8);
uint32_t d = load_le32(st + 12);
uint32_t e = load_le32(st + 16);
uint32_t f = load_le32(st + 20);
uint32_t g = load_le32(st + 24);
uint32_t h = load_le32(st + 28);
for (int i = 0; i < 64; ++i) {
  uint32_t s1 = rotr(e, 6) ^ rotr(e, 11) ^ rotr(e, 25);
  uint32_t ch = (e & f) ^ ((~e) & g);
  uint32_t temp1 = h + s1 + ch + k[i] + w[i];
  uint32_t s0 = rotr(a, 2) ^ rotr(a, 13) ^ rotr(a, 22);
  uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
  uint32_t temp2 = s0 + maj;
  h = g;
  g = f;
  f = e;
  e = d + temp1;
  d = c;
  c = b;
  b = a;
  a = temp1 + temp2;
}
store_le32(st + 0, load_le32(st + 0) + a);
store_le32(st + 4, load_le32(st + 4) + b);
store_le32(st + 8, load_le32(st + 8) + c);
store_le32(st + 12, load_le32(st + 12) + d);
store_le32(st + 16, load_le32(st + 16) + e);
store_le32(st + 20, load_le32(st + 20) + f);
store_le32(st + 24, load_le32(st + 24) + g);
store_le32(st + 28, load_le32(st + 28) + h);
}
