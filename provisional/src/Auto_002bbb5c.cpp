// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t lit_002bbc68;
extern const uint32_t lit_002bbc7c;
extern void* const ctor_002bbc6c;
extern void* const ctor_002bbc70;
extern void* const ctor_002bbc74;
extern void* const ctor_002bbc78;
extern void* sub_00100050(void* obj, void* ctor, uint32_t size, uint32_t count);
extern "C" void Auto_002bbb5c(uint8_t* arg0) __asm__("Auto_002bbb5c");
extern "C" void Auto_002bbb5c(uint8_t* arg0) {
auto store_u32 = [](uint8_t* p, uint32_t v) { p[0] = (uint8_t)(v & 0xFFu); p[1] = (uint8_t)((v >> 8) & 0xFFu); p[2] = (uint8_t)((v >> 16) & 0xFFu); p[3] = (uint8_t)((v >> 24) & 0xFFu); };
uint8_t* base = (uint8_t*)arg0;
base[0] = 0;
base[1] = 1;
base[2] = 2;
uint32_t v = lit_002bbc68;
store_u32(base + 4, v);
store_u32(base + 8, v);
store_u32(base + 0x0c, 0u);
store_u32(base + 0x10, 0u);
void* p = sub_00100050(base + 0x14, ctor_002bbc6c, 0x10u, 2u);
p = sub_00100050((uint8_t*)p + 0x20, ctor_002bbc6c, 0x10u, 2u);
p = sub_00100050((uint8_t*)p + 0x20, ctor_002bbc70, 0x0cu, 2u);
p = sub_00100050((uint8_t*)p + 0x22c, ctor_002bbc74, 8u, 2u);
p = sub_00100050((uint8_t*)p + 0x10, ctor_002bbc78, 8u, 4u);
uint8_t* r0 = (uint8_t*)p - 0x290;
uint32_t v2 = lit_002bbc7c;
store_u32(r0 + 4, v2);
store_u32(r0 + 8, v2);
store_u32(r0 + 0x0c, 0u);
store_u32(r0 + 0x10, 0u);
for (int32_t i = 0; i < 2; ++i) {
  uint8_t* e0 = r0 + i * 0x10 + 0x14;
  uint8_t* e1 = r0 + i * 0x10 + 0x34;
  store_u32(e0 + 0, v2);
  store_u32(e0 + 4, v2);
  store_u32(e0 + 8, 0u);
  store_u32(e0 + 0x0c, 0u);
  store_u32(e1 + 0, v2);
  store_u32(e1 + 4, v2);
  store_u32(e1 + 8, 0u);
  store_u32(e1 + 0x0c, 0u);
  store_u32(r0 + i * 4 + 0x6c, 0u);
  store_u32(r0 + i * 4 + 0x274, 0u);
  store_u32(r0 + i * 8 + 0x280, 0u);
  store_u32(r0 + i * 8 + 0x284, 0u);
}
}
