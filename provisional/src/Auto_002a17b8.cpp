// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* nw_lyt_Pane_vtable;
void nw_lyt_Pane_init48(void* dst, const void* src);
extern "C" void* Auto_002a17b8(void* arg0, const void* arg1) __asm__("_ZN2nw3lyt4PaneC1ERKS1_");
extern "C" void* Auto_002a17b8(void* arg0, const void* arg1) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
*(uint32_t*)(d + 0x04) = 0;
*(uint32_t*)(d + 0x08) = 0;
*(void**)d = nw_lyt_Pane_vtable;
*(uint32_t*)(d + 0x0C) = 0;
*(void**)(d + 0x14) = (void*)(d + 0x14);
*(uint32_t*)(d + 0x10) = 0;
*(void**)(d + 0x18) = (void*)(d + 0x14);
*(uint32_t*)(d + 0x1C) = *(const uint32_t*)(s + 0x1C);
*(uint32_t*)(d + 0x20) = *(const uint32_t*)(s + 0x20);
*(uint32_t*)(d + 0x24) = *(const uint32_t*)(s + 0x24);
*(uint32_t*)(d + 0x28) = *(const uint32_t*)(s + 0x28);
*(uint32_t*)(d + 0x2C) = *(const uint32_t*)(s + 0x2C);
*(uint32_t*)(d + 0x30) = *(const uint32_t*)(s + 0x30);
*(uint32_t*)(d + 0x34) = *(const uint32_t*)(s + 0x34);
*(uint32_t*)(d + 0x38) = *(const uint32_t*)(s + 0x38);
*(uint32_t*)(d + 0x3C) = *(const uint32_t*)(s + 0x3C);
*(uint32_t*)(d + 0x40) = *(const uint32_t*)(s + 0x40);
d[0x44] = s[0x44];
d[0x45] = s[0x45];
d[0x46] = s[0x46];
d[0x47] = s[0x47];
nw_lyt_Pane_init48((void*)(d + 0x48), (const void*)(s + 0x48));
*(uint32_t*)(d + 0x78) = 0;
*(uint32_t*)(d + 0x7C) = *(const uint32_t*)(s + 0x7C);
{
  const uint8_t* psrc = s + 0x80;
  uint8_t* pdst = d + 0x80;
  uint32_t count = 0;
  uint8_t ch = *psrc;
  count = count + 1;
  *pdst++ = ch;
  ch = *(++psrc);
  while (ch != 0 && 24u > count) {
    ch = *psrc;
    count = count + 1;
    *pdst++ = ch;
    ch = *(++psrc);
  }
  *pdst = 0;
}
{
  const uint8_t* psrc = s + 0x99;
  uint8_t* pdst = d + 0x99;
  uint32_t count = 0;
  uint8_t ch = *psrc;
  count = count + 1;
  *pdst++ = ch;
  ch = *(++psrc);
  while (ch != 0 && 8u > count) {
    ch = *psrc;
    count = count + 1;
    *pdst++ = ch;
    ch = *(++psrc);
  }
  *pdst = 0;
}
d[0x44] = (uint8_t)(d[0x44] & 0xDF);
d[0x44] = (uint8_t)((d[0x44] & 0xEF) | 0x10);
return arg0;
}
