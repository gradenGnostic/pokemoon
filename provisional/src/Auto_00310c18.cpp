// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fun_00105500(uint32_t, uint32_t);
void* fun_003bf1e8(void*, uint32_t, uint32_t, uint32_t, float, float);
extern "C" void Auto_00310c18(uint32_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t* arg4, uint32_t* arg5, float arg6) __asm__("Auto_00310c18");
extern "C" void Auto_00310c18(uint32_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t* arg4, uint32_t* arg5, float arg6) {
uint32_t* r5 = (uint32_t*)arg0;
uint32_t sb = arg1;
int32_t r8 = arg2;
int32_t r6 = arg3;
uint32_t* r7 = (uint32_t*)arg4;
uint32_t* r4 = (uint32_t*)arg5;
float s16 = arg6;
void* r0 = fun_00105500(0xf4u, r4[2]);
if (r0 != 0) {
  float s0 = *(float*)(r4 + 1);
  r0 = fun_003bf1e8(r0, sb, ((uint32_t*)r5[5])[r8 * 2], (uint32_t)(uint16_t)r6, s0, s16);
}
r5[13] = (uint32_t)(uintptr_t)r0;
if (r6 <= 0) return;
for (int32_t i = 0; i < r6; ++i) {
  void* o = (void*)(uintptr_t)r5[13];
  uint32_t v = r7[i];
  uint32_t* vt = *(uint32_t**)o;
  uint32_t f = vt[2];
  ((void (*)(void*, uint32_t))f)(o, v);
}
}
