// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FUN_004b6688(float, float);
extern float g_0057ECD0;
extern float g_0057ECD4;
extern float g_0057ECD8;
extern float g_0057ECDC;
extern float g_0057ECE0;
extern "C" float Auto_0057ec40(float arg0) __asm__("Auto_0057ec40");
extern "C" float Auto_0057ec40(float arg0) {
if (arg0 < 0.5f) {
  float t = arg0 * g_0057ECDC;
  if (t != g_0057ECD4) {
    t = FUN_004b6688(g_0057ECDC, (t - g_0057ECE0) * g_0057ECD0);
  }
  return t * g_0057ECD8;
}
{
  float t = g_0057ECE0 - (g_0057ECE0 - arg0 * g_0057ECDC);
  if (t != g_0057ECD4) {
    t = FUN_004b6688(g_0057ECDC, (t - g_0057ECE0) * g_0057ECD0);
  }
  return g_0057ECD8 + (g_0057ECE0 - t) * g_0057ECD8;
}
}
