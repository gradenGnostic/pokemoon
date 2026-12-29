// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0053e668(void* arg0, void* arg1) __asm__("Auto_0053e668");
extern "C" uint32_t Auto_0053e668(void* arg0, void* arg1) {
auto rd32 = [](const uint8_t *p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) -> void {
  p[0] = (uint8_t)(v & 0xffu);
  p[1] = (uint8_t)((v >> 8) & 0xffu);
  p[2] = (uint8_t)((v >> 16) & 0xffu);
  p[3] = (uint8_t)((v >> 24) & 0xffu);
};
uint8_t *self = (uint8_t *)arg0;
uint8_t *inner = (uint8_t *)(uintptr_t)rd32(self + 8);
uint32_t cursor = rd32(self + 12);
uint32_t limit = rd32(inner + 0x10);
uint32_t remaining = limit - cursor;
if (remaining < 8u) {
  self[4] = 1;
  wr32((uint8_t *)arg1, 0);
  wr32((uint8_t *)arg1 + 4, 0);
  return 0;
}
uint32_t off = rd32(inner + 0x0c);
const uint8_t *src = (const uint8_t *)(uintptr_t)rd32(inner + 0x18) + off + cursor;
uint8_t *out = (uint8_t *)arg1;
for (int i = 0; i < 8; i++) {
  out[i] = src[i];
}
wr32(self + 12, cursor + 8);
return 1;
}
