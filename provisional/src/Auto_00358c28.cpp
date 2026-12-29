// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00358c28(void* arg0) __asm__("_ZN4gfl24math16SpringSimulation6UpdateEv");
extern "C" void Auto_00358c28(void* arg0) {
if (*(int32_t*)arg0 != 0) {
  float s1 = *(float*)((uint8_t*)arg0 + 8);
  float s3 = *(float*)((uint8_t*)arg0 + 4);
  float s7 = *(float*)((uint8_t*)arg0 + 0x14);
  float s2 = *(float*)((uint8_t*)arg0 + 0x18);
  s1 = s3 * s1;
  float s4 = *(float*)((uint8_t*)arg0 + 0x10);
  s7 = s2 - s7;
  float s0 = *(float*)((uint8_t*)arg0 + 0x1c);
  float s6 = *(float*)((uint8_t*)arg0 + 0xc);
  float s5 = *(float*)((uint8_t*)arg0 + 0x20);
  s1 = s1 - s4 * s7;
  s4 = s1 / s3;
  s0 = s0 + s4 * s6;
  s0 = s0 * s5;
  *(float*)((uint8_t*)arg0 + 0x1c) = s0;
  *(float*)((uint8_t*)arg0 + 0x18) = s2 + s0;
  float abs_s0 = s0;
  if (0.0f > s0) {
    abs_s0 = -s0;
  }
  uint32_t threshold = *(uint32_t*)0x00358CC8;
  if (*(uint32_t*)&abs_s0 < threshold) {
    *(int32_t*)arg0 = 0;
    *(float*)((uint8_t*)arg0 + 0x18) = 0.0f;
    *(float*)((uint8_t*)arg0 + 0x14) = 0.0f;
    *(float*)((uint8_t*)arg0 + 0xc) = 0.0f;
    *(float*)((uint8_t*)arg0 + 8) = 0.0f;
    *(float*)((uint8_t*)arg0 + 0x10) = 0.0f;
    *(float*)((uint8_t*)arg0 + 4) = 0.0f;
    *(float*)((uint8_t*)arg0 + 0x20) = 0.0f;
    *(float*)((uint8_t*)arg0 + 0x1c) = 0.0f;
  }
}
}
