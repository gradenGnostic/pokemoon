// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern float sqrtf(float arg0);
extern void FUN_001048b4(float arg0);
extern float DAT_00390e8c;
extern "C" void Auto_00390cc0(void* arg0, void* arg1, int32_t arg2, float arg3) __asm__("Auto_00390cc0");
extern "C" void Auto_00390cc0(void* arg0, void* arg1, int32_t arg2, float arg3) {
uint8_t *out = (uint8_t*)arg0;
uint8_t *in = (uint8_t*)arg1;
*(uint32_t*)(out + 0) = *(uint32_t*)(in + 0x2C);
*(uint32_t*)(out + 4) = *(uint32_t*)(in + 0x30);
*(uint32_t*)(out + 8) = *(uint32_t*)(in + 0x34);
if (arg2 == 1) {
  uint8_t *sub = *(uint8_t**)((uint8_t*)(*(uint8_t**)(in + 0x1C)) + 0x20);
  uint8_t *sub2 = *(uint8_t**)(sub + 4);
  float half = 0.5f;
  float mid = (*(float*)(sub2 + 0x80) + *(float*)(sub2 + 0x90)) * half;
  uint8_t *p = *(uint8_t**)(in + 8);
  *(uint32_t*)(out + 0) = *(uint32_t*)(p + 0x80);
  *(uint32_t*)(out + 4) = *(uint32_t*)(p + 0x84);
  *(uint32_t*)(out + 8) = *(uint32_t*)(p + 0x88);
  float y = *(float*)(out + 4);
  *(float*)(out + 4) = y + ((*(float*)(sub2 + 0x90) - mid) * *(float*)(in + 0x80));
  return;
}
if (arg2 == 2) {
  uint8_t *sub = *(uint8_t**)((uint8_t*)(*(uint8_t**)(in + 0x1C)) + 0x20);
  uint8_t *sub2 = *(uint8_t**)(sub + 4);
  float half = 0.5f;
  float s2 = *(float*)(sub2 + 0x84);
  float s3 = *(float*)(sub2 + 0x94);
  float s0v = *(float*)(sub2 + 0x8C);
  float s1v = *(float*)(sub2 + 0x90);
  float s4 = *(float*)(sub2 + 0x7C) + s0v;
  float s5 = *(float*)(sub2 + 0x80) + s1v;
  float s6 = s2 + s3;
  s0v = s0v - (s4 * half);
  float d1 = s1v - (s5 * half);
  float d2 = s3 - (s6 * half);
  float scale = *(float*)(in + 0x80);
  float len2 = s0v * s0v + d1 * d1 + d2 * d2 + DAT_00390e8c * DAT_00390e8c;
  float s19 = sqrtf(len2) * scale;
  (void)s19;
  FUN_001048b4(len2);
  return;
}
FUN_0035be88(0, 0, 0, 0);
}
