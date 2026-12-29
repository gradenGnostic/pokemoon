// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G_0018C85C_FLAG;
void *FUN_00245a60(void);
uintptr_t FUN_0018c198(void *, int32_t);
extern "C" uint32_t Auto_0018c85c(void* arg0, int32_t arg1) __asm__("Auto_0018c85c");
extern "C" uint32_t Auto_0018c85c(void* arg0, int32_t arg1) {
if (G_0018C85C_FLAG != 0) {
  uint8_t *base = (uint8_t *)FUN_00245a60();
  uint8_t *obj = base + 0x50;
  uintptr_t (**vt)(void *) = *(uintptr_t (***)(void *))obj;
  vt[2](obj);
  FUN_0018c198(arg0, arg1);
  vt = *(uintptr_t (***)(void *))obj;
  return vt[3](obj);
}
return FUN_0018c198(arg0, arg1);
}
