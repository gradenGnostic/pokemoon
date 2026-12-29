// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float FUN_004b61d8(uint32_t);
extern "C" float FUN_004b63ac(float);
extern "C" float Auto_005218d0(int32_t arg0, int32_t arg1) __asm__("Auto_005218d0");
extern "C" float Auto_005218d0(int32_t arg0, int32_t arg1) {
float threshold = *((float*)0x00521958);
float s0 = *((float*)((uint8_t*)arg1 + 4));
float s16 = *((float*)((uint8_t*)arg1 + 8));
if (!(s0 > threshold && s16 > threshold)) {
  *((uint32_t*)((uint8_t*)arg0 + 0x54)) = 0x1a;
  return 0.0f;
}
uint32_t bits = 0;
{
  uint8_t* bp = (uint8_t*)&bits;
  uint8_t* sp = (uint8_t*)&s16;
  bp[0] = sp[0];
  bp[1] = sp[1];
  bp[2] = sp[2];
  bp[3] = sp[3];
}
if (bits == 0x42200000u) {
  return FUN_004b61d8(bits);
}
float s17 = FUN_004b63ac(s0);
float s1 = FUN_004b63ac(s16);
return s17 / s1;
}
