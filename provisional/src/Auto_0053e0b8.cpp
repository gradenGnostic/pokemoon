// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0053de54(uint32_t arg0, uint32_t *arg1);
extern "C" uint32_t Auto_0053e0b8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0053e0b8");
extern "C" uint32_t Auto_0053e0b8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local;
if (arg1 != 0) {
  local = 0;
  if (FUN_0053de54(arg0 + 4, &local) != 0) return local;
  return 0;
}
return arg0 + 4;
}
