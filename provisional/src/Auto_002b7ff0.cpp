// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_float_002b8070;
extern const float g_float_002b8074;
extern const uint32_t g_u32_002b806c;
extern const uint32_t g_u32_002b8078;
extern const float g_float_002b807c;
extern const float g_float_002b8080;
extern const uint8_t* g_ptr_002b8084;
extern "C" uint16_t Auto_002b7ff0(float arg0) __asm__("Auto_002b7ff0");
extern "C" uint16_t Auto_002b7ff0(float arg0) {
float s0 = arg0;
union { float f; uint32_t u; int32_t i; } cv;
if (s0 > g_float_002b8070) {
    s0 = g_float_002b8070;
} else {
    if (s0 < g_float_002b8074) {
        return (uint16_t)0x50;
    }
    cv.f = s0;
    union { uint32_t u; int32_t i; } c1;
    c1.u = g_u32_002b806c;
    if (cv.i < c1.i) {
        return (uint16_t)0x50;
    }
}
cv.f = s0;
union { uint32_t u; int32_t i; } c2;
c2.u = g_u32_002b8078;
if (c2.i <= cv.i) {
    return (uint16_t)0x3e80;
}
int32_t idx = (int32_t)((s0 - g_float_002b807c) * g_float_002b8080);
return *(const uint16_t*)(g_ptr_002b8084 + ((uint32_t)idx * 2));
}
