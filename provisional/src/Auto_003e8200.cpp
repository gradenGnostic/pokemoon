// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sub_003E90A0(float arg0, float arg1, float arg2);
extern const float g_003E82A4;
extern const float g_003E82A8;
extern const float g_003E82AC;
extern const float g_003E82B0;
extern const float g_003E82B4;
extern const float g_003E82B8;
extern float * const g_003E82BC;
extern "C" void Auto_003e8200(uint8_t* arg0, float arg1) __asm__("_ZN6System6Camera19CModelViewerInFrame14AddCameraPitchEf");
extern "C" void Auto_003e8200(uint8_t* arg0, float arg1) {
float v = *(float*)(arg0 + 0x2C);
float factor = g_003E82A8;
if ((v * arg1) > g_003E82A4) {
    float abs_v = (v < 0.0f) ? -v : v;
    float t = sub_003E90A0(abs_v, g_003E82B4, g_003E82B0);
    if (t > g_003E82A4) {
        if (t < 1.0f) {
            factor = factor + t * g_003E82B8;
        } else {
            factor = g_003E82AC;
        }
    }
}
v = v + arg1 * factor;
*(float*)(arg0 + 0x2C) = v;
float hi = g_003E82BC[0];
if (v > hi) {
    *(float*)(arg0 + 0x2C) = hi;
} else {
    float lo = g_003E82BC[1];
    if (v < lo) {
        *(float*)(arg0 + 0x2C) = lo;
    }
}
}
