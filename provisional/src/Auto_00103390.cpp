// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002feca8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_00103390(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t* arg7) __asm__("Auto_00103390");
extern "C" int32_t Auto_00103390(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t* arg7) {
int32_t r;
*arg4 = arg2;
*arg7 = arg5;
for (;;) {
  if (*arg4 >= arg3) return 0;
  if (*arg7 >= arg6) return 0;
  r = FUN_002feca8(*arg7, *arg4, arg3 - *arg4, arg1);
  if (r == -2) return 1;
  if (r == -1) return 2;
  if (r == 0) *arg4 = *arg4 + 1;
  else *arg4 = *arg4 + r;
  *arg7 = *arg7 + 2;
}
}
