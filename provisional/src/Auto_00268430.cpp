// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00268468;
extern uint32_t DAT_0026846c;
extern uint32_t FUN_00268948(void *, uint32_t, const void *, const void *);
extern "C" uint32_t Auto_00268430(void* arg0, const void* arg1, const void* arg2) __asm__("Auto_00268430");
extern "C" uint32_t Auto_00268430(void* arg0, const void* arg1, const void* arg2) {
if (arg1 == 0 || arg2 == 0) {
  return DAT_00268468;
}
{
  int32_t v = *(int32_t *)((uint8_t *)arg0 + 4);
  if (v <= 0) {
    return DAT_0026846c;
  }
  return FUN_00268948((uint8_t *)arg0 + 0xc, (uint32_t)v, arg1, arg2);
}
}
