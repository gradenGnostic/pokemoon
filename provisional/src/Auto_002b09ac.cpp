// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_002b09ac(float arg0, float arg1, float arg2, float arg3, float arg4) __asm__("Auto_002b09ac");
extern "C" float Auto_002b09ac(float arg0, float arg1, float arg2, float arg3, float arg4) {
float x = arg0;
float a = arg1;
float b = arg2;
float c = arg3;
float d = arg4;
float k = *(float*)(uintptr_t)0x002B09EC;
if (a == b) {
 return (c + d) * k;
} else {
 float s5 = a * d;
 float s4 = c - d;
 float s1 = a - b;
 s5 = s5 - b * c;
 float s0 = s4 * x;
 float s2 = s0 / s1;
 s0 = s5 / s1;
 return s2 + s0;
}
}
