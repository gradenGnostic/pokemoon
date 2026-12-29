// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_236f00(void* dst, const void* src);
void* sub_190d9c(uint32_t size);
void* sub_24146c(void* dst, const void* src);
extern "C" void* Auto_001e3c48(void* arg0, void* arg1) __asm__("Auto_001e3c48");
extern "C" void* Auto_001e3c48(void* arg0, void* arg1) {
uint8_t* d = (uint8_t*)arg0;
uint8_t* s = (uint8_t*)arg1;
/* vptr write to d+0x00 omitted (unknown literal at 0x001E3D7C) */
d[4] = s[4];
uint8_t* afterSub = (uint8_t*)sub_236f00(d + 8, s + 8);
uint8_t* vec = afterSub + 8;
*(void**)(vec + 0) = (void*)0;
*(void**)(vec + 4) = (void*)0;
*(void**)(vec + 8) = (void*)0;
uint8_t* srcBegin = *(uint8_t**)(s + 0x10);
uint8_t* srcEnd = *(uint8_t**)(s + 0x14);
uint32_t count = (uint32_t)((srcEnd - srcBegin) / 24);
uint32_t cap = 0x20u;
if (count >= 0x20u) {
  cap = count;
}
uint8_t* buf = (uint8_t*)sub_190d9c(cap * 24u);
*(uint8_t**)(vec + 0) = buf;
uint8_t* curS = srcBegin;
uint8_t* curD = buf;
while (curS != srcEnd) {
  if (curD != 0) {
    /* vptr write to curD+0x00 omitted (unknown literal at 0x001E3D84) */
    curD[4] = curS[4];
    uint8_t* r1 = (uint8_t*)sub_236f00(curD + 8, curS + 8);
    sub_236f00(r1 + 8, curS + 0x10);
    /* vptr write to curD+0x00 omitted (unknown literal at 0x001E3D88) */
  }
  curS += 0x18;
  curD += 0x18;
}
{
  uint8_t* begin = *(uint8_t**)(vec + 0);
  uint8_t* sbeg = *(uint8_t**)(s + 0x10);
  uint8_t* send = *(uint8_t**)(s + 0x14);
  uint32_t n = (uint32_t)((send - sbeg) / 24);
  *(uint8_t**)(vec + 8) = begin + (uintptr_t)cap * 24u;
  *(uint8_t**)(vec + 4) = begin + (uintptr_t)n * 24u;
}
*(uint32_t*)(vec + 0x0C) = *(uint32_t*)(s + 0x1C);
{
  uint8_t* p = (uint8_t*)sub_24146c(vec + 0x10, s + 0x20);
  *(uint32_t*)(p + 0x10) = *(uint32_t*)(s + 0x30);
  *(uint32_t*)(p + 0x14) = *(uint32_t*)(s + 0x34);
}
/* final vptr write to d+0x00 omitted (unknown literal at 0x001E3D8C) */
return arg0;
}
