// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t FUN_004853e4(uint32_t);
extern "C" void Auto_00352ed0(void* arg0, float arg1, int32_t arg2) __asm__("Auto_00352ed0");
extern "C" void Auto_00352ed0(void* arg0, float arg1, int32_t arg2) {
uint32_t e8 = *(uint32_t*)((uint8_t*)arg0 + 0xe8);
if (e8 <= (uint32_t)arg2) {
  FUN_0035be88(0, 0, 0, 0);
  return;
}
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 0xe4);
uint32_t i = (uint32_t)arg2;
if (*(base + i * 36) == 0) return;
float s17 = *(const float*)(uintptr_t)0x00352FB0;
float s16 = arg1;
if (s16 < s17) {
  s16 = s17;
} else {
  uint32_t obj = *(uint32_t*)(base + i * 36 + 8);
  uint32_t conv = FUN_004853e4(obj);
  float fconv = (float)conv;
  if (s16 > fconv) {
    s16 = (float)FUN_004853e4(obj);
  }
}
void* target = *(void**)((uint8_t*)base + i * 36 + 8);
*(float*)((uint8_t*)target + 0x10) = s16;
}
