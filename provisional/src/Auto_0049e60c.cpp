// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049e60c(float arg0, void* arg1) __asm__("Auto_0049e60c");
extern "C" void Auto_0049e60c(float arg0, void* arg1) {
float* r4 = (float*)arg1;
float s16 = arg0;
const float s18 = 0.0f;
const float s17 = 0.0f;
const float C = 1.0f;
const uint32_t maxFinite = 0x7f7fffffu;
uint32_t bits = *reinterpret_cast<const uint32_t*>(&s16);
if (s16 < s18 || (int32_t)bits > (int32_t)maxFinite) {
    if (C <= s16) s16 = C;
    if (!(C <= s16)) {
        if (s16 <= s18) s16 = s18;
    }
}
r4[3] = s16;
r4[0] = s17;
r4[1] = s17;
r4[2] = s17;
}
