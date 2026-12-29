// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_003E7F0C;
extern const float g_003E7F10;
extern const float g_003E7F14;
extern "C" float Auto_003e7ed0(float arg0, void* arg1, const void* arg2) __asm__("Auto_003e7ed0");
extern "C" float Auto_003e7ed0(float arg0, void* arg1, const void* arg2) {
float v = (*(const float*)((const uint8_t*)arg2 + 0x14) - *(const float*)((const uint8_t*)arg2 + 4)) * g_003E7F0C;
if (arg1 != (void*)0) *(float*)arg1 = v;
if (!(v > g_003E7F10)) return g_003E7F14;
return arg0 / v;
}
