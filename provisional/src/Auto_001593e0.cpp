// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sub_004B6DFC(float);
float sub_004B5D90(float);
void sub_0010F0A4(void*, uint8_t*);
extern "C" void Auto_001593e0(uint8_t* arg0, int32_t arg1, float arg2, float arg3, float arg4) __asm__("_ZN10BattleInst10BattleInst20AddDressupTrainerObjEN5Field21BATTLE_INST_POS_INDEXEfff");
extern "C" void Auto_001593e0(uint8_t* arg0, int32_t arg1, float arg2, float arg3, float arg4) {
uint8_t* base = arg0;
uint8_t* r6 = base + 0x1000;
uint8_t* objBase = *(uint8_t**)(*(uint8_t**)(*(uint8_t**)(r6 + 0x318) + 0x2c) + 0xdc);
void* r7 = *(void**)(objBase + 0x10);
uint8_t* entry = base + (arg1 * 11) * 4;
uint8_t* e13 = entry + 0x1000;
float s16 = 0.0f;
*(float*)(e13 + 0x338) = arg2;
*(float*)(e13 + 0x33c) = arg3;
*(float*)(e13 + 0x340) = arg4;
{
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
*(uint32_t*)(e13 + 0x35c) = *(uint32_t*)(r6 + 0x2f8);
*(uint8_t*)(e13 + 0x358) = 1;
sub_0010F0A4(r7, e13 + 0x334);
}
