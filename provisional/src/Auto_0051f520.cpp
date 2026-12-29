// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0051F5C0;
extern "C" void Auto_0051f520(float arg0, float arg1, float arg2, float arg3) __asm__("glClearColor");
extern "C" void Auto_0051f520(float arg0, float arg1, float arg2, float arg3) {
uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)&DAT_0051F5C0 + 0x400;
float v;
v = arg0;
if (!(v >= 0.0f)) v = 0.0f;
else if (v > 1.0f) v = 1.0f;
*(float *)(base + 0x260) = v;
v = arg1;
if (!(v >= 0.0f)) v = 0.0f;
else if (v > 1.0f) v = 1.0f;
*(float *)(base + 0x264) = v;
v = arg2;
if (!(v >= 0.0f)) v = 0.0f;
else if (v > 1.0f) v = 1.0f;
*(float *)(base + 0x268) = v;
v = arg3;
if (!(v >= 0.0f)) v = 0.0f;
else if (v > 1.0f) v = 1.0f;
*(float *)(base + 0x26C) = v;
}
