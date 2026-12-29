// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float* g_0x276DD0;
float fn_0x4b60fc(float,float);
extern "C" void Auto_00276d40(float arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("_ZN2nn4math10SinCosFIdxEPfS1_f");
extern "C" void Auto_00276d40(float arg0, void* arg1, void* arg2, uint32_t arg3) {
union { float f; uint32_t i; } __u; __u.f = arg0; __u.i &= 0x7fffffffu; float __a = __u.f; uint32_t __mode = arg3; (void)__mode; uint32_t __bits = __u.i; if (__bits >= 0x47000000u) __a = fn_0x4b60fc(__a, 65536.0f); uint32_t __idx = (__a >= 0.0f) ? (uint32_t)__a : 0u; uint32_t __low16 = __idx & 0xFFFFu; float __frac = __a - (float)__low16; uint32_t __tindex = __low16 & 0xFFu; float* __entry = g_0x276DD0 + __tindex * 4; float __out0 = __entry[0] + __frac * __entry[2]; float __out1 = __entry[1] + __frac * __entry[3]; if (arg0 < 0.0f) __out0 = -__out0; *(float*)arg1 = __out0; *(float*)arg2 = __out1;
}
