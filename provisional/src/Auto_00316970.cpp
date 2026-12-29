// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00316970(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00316970");
extern "C" int32_t Auto_00316970(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
struct Local40 {
  uint32_t f00;
  uint32_t f04;
  uint32_t f08;
  uint8_t f0c;
  uint8_t f0d;
  uint8_t _pad0e[2];
  void *f10;
  uint32_t f14;
  uint32_t f18;
  uint32_t f1c;
  uint32_t f20;
  uint32_t f24;
  uint8_t f28;
  uint8_t _pad29[3];
  uint32_t f2c;
  uint32_t f30;
  uint32_t f34;
  uint32_t f38;
};

uint32_t v = arg2;
uint32_t limit = *(const uint32_t *)(uintptr_t)0x00316AB8U;
if ((v == 0x323U) || (v == 0x324U) || (v > limit)) {
  v = 0U;
} else if (arg3 != 0U) {
  Local40 out;
  Local40 b;
  uint8_t *gbase = *(uint8_t **)(uintptr_t)0x00316ABCU;
  void *ctx = *(void **)(uintptr_t)0x00316AC0U;
  uint32_t g14 = *(uint32_t *)(gbase + 0x14);
  b.f00 = 0U;
  b.f04 = 0xFFFFFFFFU;
  b.f08 = 0xFFFFFFFFU;
  b.f0c = 0xFFU;
  b.f0d = 0x10U;
  b.f10 = (void *)0;
  b.f14 = 0U;
  b.f18 = 0U;
  b.f1c = 4U;
  b.f20 = 0U;
  b.f24 = 0U;
  b.f28 = 0U;
  b.f2c = 0U;
  b.f30 = 0U;
  b.f34 = 0U;
  b.f38 = 0U;
  b.f00 = g14;
  b.f08 = arg2;
  b.f10 = (void *)&out;
  b.f14 = 0x42U;
  ((void (*)(void *, void *))(uintptr_t)0x0033FE48U)(ctx, (void *)&b);
  v = (uint32_t)(*(const uint16_t *)&out) + (arg3 - 1U);
}

{
  Local40 c;
  uint8_t *gbase = *(uint8_t **)(uintptr_t)0x00316ABCU;
  void *ctx = *(void **)(uintptr_t)0x00316AC0U;
  uint32_t g14 = *(uint32_t *)(gbase + 0x14);
  c.f00 = 0U;
  c.f04 = 0xFFFFFFFFU;
  c.f08 = 0xFFFFFFFFU;
  c.f0c = 0xFFU;
  c.f0d = 0x10U;
  c.f10 = (void *)0;
  c.f14 = 0U;
  c.f18 = 0U;
  c.f1c = 4U;
  c.f20 = 0U;
  c.f24 = 0U;
  c.f28 = 0U;
  c.f2c = 0U;
  c.f30 = 0U;
  c.f34 = 0U;
  c.f38 = 0U;
  c.f00 = g14;
  c.f08 = v;
  c.f10 = (void *)(arg0 + 6);
  c.f14 = 0x42U;
  ((void (*)(void *, void *))(uintptr_t)0x0033FE48U)(ctx, (void *)&c);
}

arg0[4] = 1U;
return 1;
}
