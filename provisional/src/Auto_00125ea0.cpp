// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00125db0[];
extern uint8_t DAT_00125de8[];
extern uint32_t DAT_00125dc0[];
void FUN_00126c68(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_00125ea0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00125ea0");
extern "C" uint32_t Auto_00125ea0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = arg3 >> 28;
uint8_t t1 = DAT_00125db0[idx];
uint8_t count = DAT_00125de8[t1];
arg3 = arg3 << count;
arg2 = arg2 - count;
if ((int32_t)arg2 < 0) {
  FUN_00126c68(arg0, arg1, arg2, arg3);
}
{
  uintptr_t base = (uintptr_t)DAT_00125dc0;
  uintptr_t target = base + (uintptr_t)DAT_00125dc0[t1];
  return ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))target)(arg0, arg1, arg2, arg3);
}
}
