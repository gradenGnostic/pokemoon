// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002684d8;
extern uint32_t DAT_002684dc;
extern uint32_t FUN_00301170(const void *);
extern uint32_t FUN_002689bc(void *, uint32_t, const void *, uint32_t, const void *, uint32_t);
extern "C" uint32_t Auto_00268470(void* arg0, const void* arg1, const void* arg2) __asm__("Auto_00268470");
extern "C" uint32_t Auto_00268470(void* arg0, const void* arg1, const void* arg2) {
if (arg1 == 0 || arg2 == 0) {
  return DAT_002684d8;
}
if (*(int32_t *)((uint8_t *)arg0 + 4) <= 0) {
  return DAT_002684dc;
}
{
  uint32_t v7 = FUN_00301170(arg2) + 1;
  uint32_t v3 = FUN_00301170(arg1) + 1;
  return FUN_002689bc((uint8_t *)arg0 + 0xc, *(uint32_t *)((uint8_t *)arg0 + 4), arg1, v3, arg2, v7);
}
}
