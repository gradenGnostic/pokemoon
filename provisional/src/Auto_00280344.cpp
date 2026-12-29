// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0025f4a4(uint32_t);
int32_t FUN_0025f6a8(uint32_t, int32_t);
int32_t FUN_0025f6dc(int32_t);
int32_t FUN_0010820c(int32_t);
extern "C" int32_t Auto_00280344(uint32_t arg0, int32_t arg1) __asm__("Auto_00280344");
extern "C" int32_t Auto_00280344(uint32_t arg0, int32_t arg1) {
{
  int32_t t;

  t = FUN_0025f4a4(arg0);
  if (t < 0) {
    FUN_0010820c(1);
  }

  t = FUN_0025f6a8(arg0, arg1);
  if (t < 0) {
    FUN_0010820c(1);
  }

  t = FUN_0025f6dc(0);
  if (t < 0) {
    return FUN_0010820c(1);
  }

  return 0;
}
}
