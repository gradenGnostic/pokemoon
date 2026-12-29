// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00287a74(uint32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00287a74");
extern "C" void Auto_00287a74(uint32_t* arg0, int32_t arg1, int32_t arg2) {
if (arg2 == 0) {
  arg0[1] = 0;
} else if (arg2 == 2) {
  arg0[1] = arg0[0];
}
if (arg1 != 0) {
  uint32_t r3 = arg0[1] + (uint32_t)arg1;
  uint32_t size = arg0[0];
  if (size < r3) {
    arg0[1] = size;
  } else {
    arg0[1] = r3;
  }
}
}
