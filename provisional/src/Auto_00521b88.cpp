// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0051AA68(void *arg0, uint32_t arg1, void *arg2);
uint32_t sub_00301170(void *arg0);
void sub_00108208(void);
double sub_004B5CB8(const uint8_t *arg0);
extern "C" float Auto_00521b88(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00521b88");
extern "C" float Auto_00521b88(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[64];
uint8_t *p;
uint32_t n;
uint32_t i;
(void)arg2;
(void)arg3;
if ((uint32_t)(arg1[0] - 4u) < 4u) {
  sub_0051AA68(arg0, arg1[1], &p);
} else {
  sub_00108208();
  p = 0;
}
if (p == 0) return 0.0f;
if (*(uint32_t *)p >= 0x1000000u) {
  uint32_t r0 = sub_00301170(p);
  uint32_t word = *(uint32_t *)(p + (r0 & ~3u));
  r0 = r0 - (r0 & 3u);
  if ((word & 0xFF000000u) == 0) {
    n = r0;
  } else {
    while ((word & 0xFF000000u) != 0) {
      word <<= 8;
      r0 += 1;
    }
    n = r0;
  }
} else {
  n = 0;
  while (((uint32_t *)p)[n] != 0) n++;
}
if (n == 0 || n >= 0x3Cu) return 0.0f;
{
  uint8_t *src = p;
  uint32_t idx = 0;
  uint32_t mode = (*(uint32_t *)src >= 0x1000000u) ? 3u : 0u;
  uint32_t w = 0;
  if (mode == 3u) {
    w = *(uint32_t *)src;
    src += 4;
    while (idx < 0x3Cu) {
      int8_t c = (int8_t)((w >> (mode * 8u)) & 0xFFu);
      if (c == 0) break;
      buf[idx++] = (uint8_t)c;
      mode = (mode + 3u) & 3u;
      if (mode == 3u) {
        w = *(uint32_t *)src;
        src += 4;
      }
    }
  } else {
    while (idx < 0x3Cu) {
      uint32_t v2 = *(uint32_t *)src;
      if (v2 == 0) break;
      buf[idx++] = (uint8_t)v2;
      src += 4;
    }
  }
  if (idx < 0x3Cu) buf[idx] = 0;
  else buf[0x3Bu] = 0;
}
return (float)sub_004B5CB8(buf);
}
