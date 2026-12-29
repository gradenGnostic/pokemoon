// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a0168(int32_t *arg0, int32_t arg1, int32_t arg2);
extern "C" uint32_t Auto_003b0734(int32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_003b0734");
extern "C" uint32_t Auto_003b0734(int32_t* arg0, int32_t arg1, int32_t arg2) {
arg0[0] = arg1;
arg0[1] = arg2;
if (arg1 == 0) {
  return 1U;
}
return FUN_004a0168(arg0, arg1, arg2);
}
