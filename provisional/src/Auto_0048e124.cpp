// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_0048e124(float arg0, float arg1, float arg2, float arg3, float arg4) __asm__("Auto_0048e124");
extern "C" float Auto_0048e124(float arg0, float arg1, float arg2, float arg3, float arg4) {
float t = arg0;
float s6 = arg2 + arg4 + 2.0f * (arg1 - arg3);
float s4 = -2.0f * arg2 - arg4 - 3.0f * (arg1 - arg3);
s4 = s4 + s6 * t;
float s2 = arg2 + t * s4;
return arg1 + t * s2;
}
