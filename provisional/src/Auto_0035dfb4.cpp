// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_pool_0035E078;
extern float* g_pool_0035E084;
extern void* g_pool_0035E088;
extern float g_lit_0035E07C;
extern float g_lit_0035E080;
extern int32_t sub_00302988(void* arg0);
extern void sub_00109038(void* arg0, void* arg1);
extern void* sub_0029B788(void* arg0, int32_t arg1, void* arg2, int32_t arg3, float arg4, float arg5, float arg6);
extern "C" void* Auto_0035dfb4(void* arg0, int32_t arg1, const void* arg2, int32_t arg3, float arg4, float arg5, float arg6) __asm__("_ZN4gfl26Effect6System18CreateEmitterSetIDEPNS0_6HandleERKNS_4math7Vector3Eiihj");
extern "C" void* Auto_0035dfb4(void* arg0, int32_t arg1, const void* arg2, int32_t arg3, float arg4, float arg5, float arg6) {
void* v6 = *(void**)((uint8_t*)arg0 + 4);
const float* src = (const float*)arg2;
float s16 = src[0];
float s17 = src[1];
float s18 = src[2];
if ((*(uint32_t*)g_pool_0035E078 & 1u) == 0u) {
  if (sub_00302988((void*)g_pool_0035E078) != 0) {
    float s1 = g_lit_0035E07C;
    float s0 = g_lit_0035E080;
    float* m = g_pool_0035E084;
    m[0] = s1; m[1] = s0; m[2] = s0; m[3] = s0;
    m[4] = s0; m[5] = s1; m[6] = s0; m[7] = s0;
    m[8] = s0; m[9] = s0; m[10] = s1; m[11] = s0;
  }
}
uint8_t tmp[0x40];
sub_00109038((void*)(tmp + 0x10), g_pool_0035E088);
*(float*)(tmp + 0x1C) = s16;
*(float*)(tmp + 0x2C) = s17;
*(float*)(tmp + 0x3C) = s18;
return sub_0029B788(v6, arg1, (void*)(tmp + 0x10), arg3, arg4, arg5, arg6);
}
