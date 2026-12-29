// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6dfc(float);
float FUN_004b6688(float, float);
extern "C" float Auto_0057f41c(float arg0) __asm__("Auto_0057f41c");
extern "C" float Auto_0057f41c(float arg0) {
const float c17 = 2.0f;
const float c3 = 1.5707963267948966f;
const float c16 = 1.0f;
const float c2 = 1.0f;
const float c18 = 0.5f;
if (arg0 < 0.5f) {
  float s0 = arg0 * c17;
  float s1 = s0 - c16;
  s0 = s0 * c3;
  float expv = s1 * c2;
  float a = FUN_004b6dfc(s0);
  float b = FUN_004b6688(c17, expv);
  s0 = a * b;
  s0 = s0 * c18;
  return s0;
} else {
  float s1 = c16 - arg0 * c17;
  float s0 = c16 - s1;
  float s1b = s0 - c16;
  s0 = s0 * c3;
  float expv = s1b * c2;
  float a = FUN_004b6dfc(s0);
  float b = FUN_004b6688(c17, expv);
  float s16 = c16 - a * b;
  float r = c18 + s16 * c18;
  return r;
}
}
