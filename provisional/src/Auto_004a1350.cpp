// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_003B60B0(uint32_t *arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_004a1350(uint8_t* arg0) __asm__("Auto_004a1350");
extern "C" int32_t Auto_004a1350(uint8_t* arg0) {
uint32_t w;
uint32_t h;
int32_t r0;
uint32_t w2;
uint32_t h2;
uint8_t *p;
if ((*(uint32_t *)(arg0 + 0x1C) == 0U) || (*(uint32_t *)(arg0 + 0x20) == 0U)) {
  return 2;
}
w = *(uint32_t *)(arg0 + 0x24);
h = *(uint32_t *)(arg0 + 0x28);
r0 = sub_003B60B0(&w, &h, 0x400U, 0x300U);
if (((int32_t)w < 0xA0) || ((int32_t)h < 0x78)) {
  return 2;
}
if (((int32_t)w > 0x400) || ((int32_t)h > 0x300)) {
  return 2;
}
if (r0 > 2) {
  return 2;
}
w2 = *(uint32_t *)(arg0 + 0x24);
if ((w2 & 7U) != 0U) {
  return 2;
}
h2 = *(uint32_t *)(arg0 + 0x28);
if ((h2 & 7U) != 0U) {
  return 2;
}
p = *(uint8_t **)(arg0 + 0x0C);
if (((*(uint16_t *)(p + 0x14)) & 0x10U) != 0U) {
  if (((int32_t)w2 < 0x190) || ((int32_t)h2 < 0xF0)) {
    return 2;
  }
  if (((int32_t)w2 > 0x400) || ((int32_t)h2 > 0x300)) {
    return 2;
  }
}
{
  int32_t v = *(int32_t *)(arg0 + 0x14);
  if ((v < 1) || (v > 100)) {
    return 2;
  }
}
if (((*(uint16_t *)(p + 0x16)) & 1U) != 0U) {
  if (*(uint8_t *)(arg0 + 0x10) != 0U) {
    return 0;
  }
}
return 2;
}
