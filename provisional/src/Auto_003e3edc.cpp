// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float lit_003E3F5C;
extern const float lit_003E3F60;
extern const float lit_003E3F64;
extern float sub_004B61D8(float arg0);
extern "C" float Auto_003e3edc(float arg0, float arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003e3edc");
extern "C" float Auto_003e3edc(float arg0, float arg1, int32_t arg2, int32_t arg3) {
float ratio;
float t;
ratio = (float)arg2 / (float)arg3;
if (ratio <= lit_003E3F5C) {
    t = lit_003E3F5C;
} else {
    t = sub_004B61D8(lit_003E3F60 + (ratio * lit_003E3F64));
}
if (t >= lit_003E3F60) {
    t = lit_003E3F60;
} else if (t <= lit_003E3F5C) {
    t = lit_003E3F5C;
}
return arg1 + ((arg0 - arg1) * t);
}
