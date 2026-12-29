// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_unk_410cd0;
void FUN_00418600(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6);
extern "C" void Auto_00410c7c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) __asm__("Auto_00410c7c");
extern "C" void Auto_00410c7c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) {
*(float*)((uint8_t*)arg0 + 0x2B0) = arg4;
*(float*)((uint8_t*)arg0 + 0x2B4) = arg5;
uint32_t b1 = arg1;
uint32_t b2 = arg2;
uint32_t b3 = arg3;
if (!(arg4 > g_unk_410cd0)) {
  b1 = 0;
  b2 = 0;
  b3 = 0;
}
float s1 = *(float*)((uint8_t*)arg0 + 0x2B0);
float s2 = *(float*)((uint8_t*)arg0 + 0x2B4);
float d = s2 / s1;
FUN_00418600(arg0, b1, b2, b3, d, d, d);
}
