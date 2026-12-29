// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t g_0025E854;
void FUN_0025c6ec(void*, uint8_t, void*);
extern "C" void Auto_0025e770(uint32_t* arg0) __asm__("Auto_0025e770");
extern "C" void Auto_0025e770(uint32_t* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
float* v0 = reinterpret_cast<float*>(p + 0x38);
float* v1 = reinterpret_cast<float*>(p + 0x48);
float* v2 = reinterpret_cast<float*>(p + 0x58);
float s = *reinterpret_cast<float*>(p + 0x68);
float stk[12];
for (int32_t i = 0; i < 4; ++i) {
  stk[i] = v0[i] * s;
  stk[4 + i] = v1[i] * s;
  stk[8 + i] = v2[i] * s;
}
FUN_0025c6ec(reinterpret_cast<void*>(g_0025E854), static_cast<uint8_t>(arg0[0] & 0xffu), reinterpret_cast<void*>(stk));
}
