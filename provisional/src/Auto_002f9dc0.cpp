// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0041712c(uint32_t arg0, uint8_t* arg1, uint32_t arg2);
void FUN_002fa204(uint8_t* arg0);
void FUN_002fa198(uint8_t* arg0, uint8_t* arg1, float arg2);
extern "C" uint32_t Auto_002f9dc0(uint8_t* arg0, float arg1) __asm__("Auto_002f9dc0");
extern "C" uint32_t Auto_002f9dc0(uint8_t* arg0, float arg1) {
float t = arg1;
float s0 = *(float*)(arg0 + 0x30);
float s1 = *(float*)(arg0 + 0x34);
*(float*)(arg0 + 0xAC) = s0 + (s1 - s0) * t;
s1 = *(float*)(arg0 + 0x48);
s0 = *(float*)(arg0 + 0x3C);
*(float*)(arg0 + 0xC0) = s0 + (s1 - s0) * t;
s1 = *(float*)(arg0 + 0x44);
s0 = *(float*)(arg0 + 0x38);
*(float*)(arg0 + 0xBC) = s0 + (s1 - s0) * t;
FUN_0041712c(*(uint32_t*)(arg0 + 0xA4), arg0 + 0xB0, 5u);
FUN_002fa204(arg0);
union { float f; uint32_t u; } bits;
bits.f = t;
if ((int32_t)bits.u < (int32_t)0x3F800000) return 1u;
if (*(uint8_t*)(arg0 + 0xC8) == 0) {
  FUN_002fa198(arg0, arg0 + 0xBC, *(float*)(arg0 + 0x28));
}
return 0u;
}
