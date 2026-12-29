// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void* arg0);
extern "C" int32_t Auto_00480e38(void* arg0) __asm__("Auto_00480e38");
extern "C" int32_t Auto_00480e38(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t t10_lo = *(uint32_t*)(p + 0x10);
uint32_t t10_hi = *(uint32_t*)(p + 0x14);
if ((t10_lo | t10_hi) != 0) {
  uint32_t now0 = 0;
  uint32_t now1 = 0;
  uint8_t nowbuf[8];
  FUN_001823e0((void*)nowbuf);
  now0 = *(uint32_t*)(nowbuf + 0);
  now1 = *(uint32_t*)(nowbuf + 4);
  int64_t nowv = ((int64_t)(int32_t)now1 << 32) | (uint64_t)now0;
  int64_t tv = ((int64_t)(int32_t)t10_hi << 32) | (uint64_t)t10_lo;
  if (tv < nowv) return 1;
}
uint8_t* q = *(uint8_t**)(p + 0x20);
if (*(uint8_t*)(q + 0x30) == 0) return 0;
{
  uint32_t d_lo = *(uint32_t*)(q + 0x38);
  uint32_t d_hi = *(uint32_t*)(q + 0x3C);
  uint8_t nowbuf2[8];
  FUN_001823e0((void*)nowbuf2);
  uint32_t now2_0 = *(uint32_t*)(nowbuf2 + 0);
  uint32_t now2_1 = *(uint32_t*)(nowbuf2 + 4);
  int64_t nowv2 = ((int64_t)(int32_t)now2_1 << 32) | (uint64_t)now2_0;
  int64_t dv = ((int64_t)(int32_t)d_hi << 32) | (uint64_t)d_lo;
  if (dv < nowv2) return 1;
}
return 0;
}
