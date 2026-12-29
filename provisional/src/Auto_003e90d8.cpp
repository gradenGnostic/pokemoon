// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_003e9130;
extern float DAT_003e9134;
extern "C" float Auto_003e90d8(float arg0) __asm__("Auto_003e90d8");
extern "C" float Auto_003e90d8(float arg0) {
float s0 = arg0;
float a = DAT_003e9130;
float b = DAT_003e9134;
if (s0 >= -a && s0 <= a) return s0;
uint32_t bits = (*reinterpret_cast<const uint32_t*>(&s0) & 0x80000000u) | *reinterpret_cast<const uint32_t*>(&a);
float signedA = *reinterpret_cast<float*>(&bits);
float t = (s0 + signedA) / b;
int32_t q = (int32_t)t;
s0 = s0 - b * (float)q;
return s0;
}
