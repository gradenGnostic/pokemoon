// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_002ff030(float arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3app4tool5Gauge14GetDottoNumF32Efjj");
extern "C" float Auto_002ff030(float arg0, uint32_t arg1, uint32_t arg2) {
float s1 = arg0;
const float A = 0.0f;
if (s1 == A && arg1 == 0) {
  return (float)arg2;
}
float s3 = (float)arg1;
bool a_ge = (A >= s1);
float s0 = (float)arg2;
float s4 = s1 * s0;
s0 = s4 / s3;
const float B = 1.0f;
if (!a_ge) {
  uint32_t bits = *(uint32_t*)&s0;
  if ((int32_t)bits < (int32_t)0x3f800000u) s0 = B;
}
float s2f = (float)arg2;
if (s0 < s2f) return s0;
float arg1f = (float)arg1;
if (s1 < arg1f) s0 -= B;
return s0;
}
