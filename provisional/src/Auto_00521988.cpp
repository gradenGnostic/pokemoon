// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double FUN_004b5f10(double);
extern "C" float FUN_004b6060(float);
extern "C" float FUN_004b5d00(float);
extern "C" int32_t Auto_00521988(uint32_t arg0, int32_t arg1) __asm__("Auto_00521988");
extern "C" int32_t Auto_00521988(uint32_t arg0, int32_t arg1) {
(void)arg0;
int32_t mode = *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(arg1) + 8);
float f = *reinterpret_cast<const float*>(static_cast<uintptr_t>(arg1) + 4);
if (mode == 1) {
  f = FUN_004b6060(f);
} else if (mode == 2) {
  f = FUN_004b5d00(f);
} else if (mode == 3) {
  float threshold = *reinterpret_cast<const float*>(static_cast<uintptr_t>(0x00521A10));
  if (f < threshold) {
    f = FUN_004b5d00(f);
  } else {
    f = FUN_004b6060(f);
  }
} else {
  double d = (double)f + *reinterpret_cast<const double*>(static_cast<uintptr_t>(0x00521A08));
  d = FUN_004b5f10(d);
  f = (float)d;
}
return static_cast<int32_t>(f);
}
