// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00154ee8(void* arg0, uint32_t arg1) __asm__("_Z28BATTLE_PARAM_SetBattleEffectP18BATTLE_SETUP_PARAM14BattleEffectId");
extern "C" void Auto_00154ee8(void* arg0, uint32_t arg1) {
uint32_t idx = arg1 < 0x3E ? arg1 : 0;
const float* src = ((const float*)*(const uint32_t*)0x00154F2C) + idx * 5;
float* dst = (float*)((uint8_t*)arg0 + 0x28);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
dst[4] = src[4];
}
