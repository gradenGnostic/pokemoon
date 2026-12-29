// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00342bbc(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, double arg4, double arg5, float arg6) __asm__("Auto_00342bbc");
extern "C" void Auto_00342bbc(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, double arg4, double arg5, float arg6) {
uint32_t s[2];
reinterpret_cast<void(*)(uint32_t*)>(static_cast<uintptr_t>(0x341CD4))(s);
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 4);
if (obj != nullptr) {
  uint32_t out[2];
  reinterpret_cast<void(*)(uint32_t*,void*,uint32_t*,uint32_t*,double,double,float)>(static_cast<uintptr_t>(0x33C2E8))(out, obj, arg2, arg3, arg4, arg5, arg6);
  s[0] |= out[0];
  s[1] |= out[1];
} else {
  s[0] |= 0x4000000;
}
arg0[0] = s[0];
arg0[1] = s[1];
}
