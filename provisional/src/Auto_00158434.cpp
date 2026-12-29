// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sub_004B6DFC(float);
float sub_004B5D90(float);
extern "C" void Auto_00158434(uint8_t* arg0) __asm__("_ZN10BattleInst10BattleInst14ClearModelDataEv");
extern "C" void Auto_00158434(uint8_t* arg0) {
uint8_t* base = arg0;
int32_t i;
for (i = 0; i < 3; ++i) {
  uint8_t* entry = base + i * 44;
  uint8_t* e13 = entry + 0x1000;
  *(uint8_t*)(e13 + 0x334) = 0;
  *(uint8_t*)(e13 + 0x358) = 0;
  *(uint32_t*)(e13 + 0x35c) = 0;
  *(float*)(e13 + 0x338) = 0.0f;
  *(float*)(e13 + 0x33c) = 0.0f;
  *(float*)(e13 + 0x340) = 0.0f;
  {
    float s16 = 0.0f;
    float s17 = sub_004B6DFC(s16);
    float c = sub_004B5D90(s16);
    float s3 = 57.2957763671875f;
    float s4 = 1.0f;
    float s2 = 0.008726646192371845f;
    float t = c * s3;
    float v = t + s4;
    *(float*)(e13 + 0x344) = s16;
    *(float*)(e13 + 0x34c) = s16;
    if (v < s16) {
      float q = s3 - t;
      float sq = (float)__builtin_sqrtf(q);
      *(float*)(e13 + 0x348) = sq * s2;
      *(float*)(e13 + 0x350) = s17 / sq;
    } else {
      float q = v + s4;
      float sq = (float)__builtin_sqrtf(q);
      *(float*)(e13 + 0x350) = sq * s2;
      *(float*)(e13 + 0x348) = s17 / sq;
    }
  }
  *(uint32_t*)(e13 + 0x354) = 0;
  *(uint8_t*)(e13 + 0x335) = (uint8_t)i;
}
}
