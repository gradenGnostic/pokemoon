// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6dfc(float);
float FUN_004b6688(float, float);
extern float g_0057f3c0_s16;
extern float g_0057f3c0_s2;
extern float g_0057f3c0_s1;
extern float g_0057f3c0_d;
extern "C" float Auto_0057f3c0(float arg0) __asm__("Auto_0057f3c0");
extern "C" float Auto_0057f3c0(float arg0) {
float s16 = g_0057f3c0_s16;
float s2 = g_0057f3c0_s2;
float s1 = g_0057f3c0_s1;
float t0 = s16 - arg0;
float t3 = t0 - s16;
t0 = t0 * s2;
float t17 = t3 * s1;
float t18 = FUN_004b6dfc(t0);
float t1 = t17;
float d = g_0057f3c0_d;
float r = FUN_004b6688(d, t1);
t1 = r;
return s16 - t18 * t1;
}
