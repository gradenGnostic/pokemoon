// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00493dc0(void *arg0);
extern "C" void *FUN_0031ef08(void *arg0);
extern "C" uint32_t FUN_00491008(void *arg0);
extern "C" uint32_t FUN_0049206c(void *arg0);
extern "C" void *FUN_00105500(uint32_t arg0, void *arg1);
extern "C" void *FUN_00317ea4(void *arg0, void *arg1, const void *arg2);
extern "C" void FUN_00318fbc(void *arg0, uint32_t arg1);
extern uint16_t DAT_0043178c;
extern "C" void* Auto_00431614(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00431614");
extern "C" void* Auto_00431614(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint8_t local[0x38];
auto store_u16 = [&](uint32_t off, uint16_t v) { local[off] = (uint8_t)(v & 0xFFu); local[off + 1] = (uint8_t)((v >> 8) & 0xFFu); };
auto store_u32 = [&](uint32_t off, uint32_t v) { local[off] = (uint8_t)(v & 0xFFu); local[off + 1] = (uint8_t)((v >> 8) & 0xFFu); local[off + 2] = (uint8_t)((v >> 16) & 0xFFu); local[off + 3] = (uint8_t)((v >> 24) & 0xFFu); };
auto load_u32 = [&](uint32_t off) -> uint32_t { return (uint32_t)local[off] | ((uint32_t)local[off + 1] << 8) | ((uint32_t)local[off + 2] << 16) | ((uint32_t)local[off + 3] << 24); };
auto load_u32_ptr = [&](const uint8_t *p) -> uint32_t { return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24); };
auto load_ptr = [&](const uint8_t *p) -> void * { uint32_t v = load_u32_ptr(p); return (void *)(uintptr_t)v; };
for (uint32_t i = 0; i < 0x38u; ++i) { local[i] = 0; }
store_u32(0x00u, 0xFFFFFFFFu);
store_u32(0x04u, 0xFFFFFFFFu);
store_u32(0x08u, 0xFFFFFFFFu);
store_u32(0x0Cu, 3u);
store_u32(0x10u, 0xFFFFFFFFu);
store_u32(0x14u, 0xFFFFFFFFu);
store_u16(0x18u, 0x0323u);
store_u16(0x1Cu, 1u);
store_u16(0x1Eu, 0x00FFu);
store_u16(0x20u, 0xFFFFu);
local[0x22] = 0xFFu;
local[0x23] = 1u;
local[0x1A] = 0u;
store_u32(0x30u, 0x0000FFFFu);
local[0x34] = 0u;
for (uint32_t i = 0; i < 6u; ++i) { store_u16(0x24u + i * 2u, 0xFFFFu); }
store_u16(0x1Cu, (uint16_t)(arg2 & 0xFFFFu));
store_u16(0x18u, DAT_0043178c);
local[0x1A] = (uint8_t)(arg1 & 0xFFu);
{
  const uint8_t *a0 = (const uint8_t *)arg0;
  void *obj4 = load_ptr(a0 + 4u);
  uint32_t val = load_u32_ptr((const uint8_t *)obj4 + 0xEA8u);
  store_u32(0x0Cu, 1u);
  store_u32(0x08u, 0xFFFFFFFFu);
  store_u32(0x10u, val);
  store_u32(0x14u, 0u);
  local[0x34] = 3u;
  void *r4obj = load_ptr(a0 + 0x0Cu);
  uint32_t r = FUN_00493dc0(r4obj);
  if (r != 6u) {
    void *h = FUN_0031ef08(r4obj);
    uint32_t t = FUN_00491008(h);
    if (t == 0x1Cu) {
      uint32_t hv = FUN_0049206c(h);
      store_u16(0x20u, (uint16_t)(hv & 0xFFFFu));
    }
  }
}
void *mem = FUN_00105500(0x10u, arg3);
void *result;
if (mem == 0) {
  result = 0;
} else {
  result = FUN_00317ea4(mem, arg3, (const void *)local);
}
FUN_00318fbc(result, 4u);
return result;
}
