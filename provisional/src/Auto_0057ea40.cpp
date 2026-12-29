// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6dfc(float);
extern "C" float Auto_0057ea40(float arg0) __asm__("Auto_0057ea40");
extern "C" float Auto_0057ea40(float arg0) {
float c1 = 1.0f;
float s16 = c1 - arg0;
float s0 = 3.14159265f * s16;
s0 = FUN_004b6dfc(s0);
float s1 = s16 * s16 * s16;
s1 = s1 - s16 * s0;
s0 = c1 - s1;
return s0;
}
