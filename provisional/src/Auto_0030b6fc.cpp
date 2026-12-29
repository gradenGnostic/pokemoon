// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030a210(void *self, uint32_t value, uint32_t param);
void FUN_0030a7f4(void *self, uint32_t value, uint32_t param);
void FUN_0030a47c(void *self, uint32_t value, uint32_t param);
extern const uint32_t g_FUN_0030b6fc_table[3];
extern "C" void Auto_0030b6fc(void* arg0, uint32_t arg1) __asm__("Auto_0030b6fc");
extern "C" void Auto_0030b6fc(void* arg0, uint32_t arg1) {
uint8_t *base = (uint8_t *)arg0;
uint32_t mode = (uint32_t)arg1 & 0xffu;
auto load32 = [&](uint32_t off) -> uint32_t {
  const uint8_t *p = base + off;
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
if (mode == 0u) {
  FUN_0030a210(arg0, load32(0x78u), g_FUN_0030b6fc_table[0]);
  FUN_0030a7f4(arg0, load32(0x100u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xd0u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xd4u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xd8u), (uint32_t)arg1);
  return;
}
if (mode == 1u) {
  FUN_0030a210(arg0, load32(0x84u), g_FUN_0030b6fc_table[1]);
  FUN_0030a7f4(arg0, load32(0x104u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xf4u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xf8u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xfcu), (uint32_t)arg1);
  return;
}
if (mode == 2u) {
  FUN_0030a210(arg0, load32(0x90u), g_FUN_0030b6fc_table[2]);
  FUN_0030a7f4(arg0, load32(0x108u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xdcu), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xe0u), (uint32_t)arg1);
  FUN_0030a47c(arg0, load32(0xe4u), (uint32_t)arg1);
  return;
}
}
