// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00475e8c;
extern uint32_t DAT_00475e90;
extern uint32_t DAT_00475e94;
extern uint32_t DAT_00475e98;
extern uint32_t DAT_00475e9c;
extern uint32_t DAT_00475ea0;
extern uint32_t DAT_00475ea4;
uint32_t FUN_0027882c(uint32_t arg0);
extern "C" uint32_t* Auto_00475da4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00475da4");
extern "C" uint32_t* Auto_00475da4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
uint32_t* out = arg1;
uint32_t c1 = 1u;
uint32_t lit_8c = DAT_00475e8c;
uint32_t lit_90 = DAT_00475e90;
uint32_t lit_94 = DAT_00475e94;
uint32_t lit_98 = DAT_00475e98;
uint32_t lit_9c = DAT_00475e9c;
uint32_t lit_a0 = DAT_00475ea0;
uint32_t lit_a4 = DAT_00475ea4;
uint32_t c8 = lit_8c & ~c1;
if (arg3 != 0) {
  *out++ = c1;
  *out++ = lit_8c;
  *out++ = c1;
  *out++ = c8;
}
if ((arg2 & 1u) != 0u) {
  uint8_t b = *(base + 4);
  uint32_t v = ((b == 0u) ? 2u : 0u) | ((uint32_t)b << 16);
  uint32_t* p = out + 2;
  out[0] = v;
  out[1] = lit_90;
  uint32_t s = FUN_0027882c(*(uint32_t*)base);
  p[0] = (s >> 3);
  p[1] = lit_94;
  out = p + 2;
}
if ((arg2 & 6u) != 0u) {
  uint8_t b = *(base + 0x28);
  uint32_t* p = out + 2;
  out[0] = (uint32_t)b;
  out[1] = lit_98;
  uint32_t s = FUN_0027882c(*(uint32_t*)(base + 0x24));
  p[0] = (s >> 3);
  p[1] = lit_9c;
  out = p + 2;
}
{
  uint32_t v40 = *(uint32_t*)(base + 0x40);
  uint32_t v44 = *(uint32_t*)(base + 0x44);
  uint32_t t5 = (lit_a0 + (v44 << 12)) | 0x1000000u;
  out[0] = v40 | t5;
  out[1] = lit_a4;
  uint32_t w1 = (lit_a0 + (v44 << 12)) | 0x1000000u | v40;
  uint32_t* o2 = out + 2;
  *o2++ = w1;
  *o2++ = lit_a4 - 0xb0u;
  *o2++ = c1;
  *o2++ = lit_8c;
  *o2++ = c1;
  *o2++ = c8;
  return o2;
}
}
