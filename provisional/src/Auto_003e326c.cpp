// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float lit_003E32EC;
extern const float lit_003E32F0;
extern const float lit_003E32F4;
extern const float lit_003E32F8;
extern const float lit_003E32FC;
extern float sub_00277364(float arg0);
extern "C" float Auto_003e326c(float arg0, float arg1, int32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_003e326c");
extern "C" float Auto_003e326c(float arg0, float arg1, int32_t arg2, int32_t arg3, uint32_t arg4) {
float v;
float t;
v = ((float)arg2 * lit_003E32EC) / (float)arg3;
v = sub_00277364(v * lit_003E32F0);
t = lit_003E32F4 - (v * lit_003E32F4);
if (t >= lit_003E32F8) {
    t = lit_003E32F8;
} else if (t <= lit_003E32FC) {
    t = lit_003E32FC;
}
return arg1 + ((arg0 - arg1) * t);
}
