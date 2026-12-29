// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FUN_004b6dfc(float);
extern float g_0057EAF8;
extern float g_0057EAFC;
extern float g_0057EB00;
extern float g_0057EB04;
extern "C" float Auto_0057ea7c(float arg0) __asm__("Auto_0057ea7c");
extern "C" float Auto_0057ea7c(float arg0) {
if (arg0 < 0.5f) {
  float t = arg0 * g_0057EAF8;
  float s1 = t * t * t;
  s1 = s1 - t * FUN_004b6dfc(t * g_0057EAFC);
  return s1 * g_0057EB00;
}
{
  float t = g_0057EB04 - (g_0057EB04 - arg0 * g_0057EAF8);
  float s1 = t * t * t;
  s1 = s1 - t * FUN_004b6dfc(t * g_0057EAFC);
  return g_0057EB00 + (g_0057EB04 - s1) * g_0057EB00;
}
}
