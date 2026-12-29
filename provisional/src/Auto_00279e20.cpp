// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00279e54;
extern void FUN_00107c5c(uint32_t arg0);
extern void FUN_00107de8(uint32_t arg0);
extern "C" void Auto_00279e20(int32_t arg0) __asm__("Auto_00279e20");
extern "C" void Auto_00279e20(int32_t arg0) {
*(uint8_t*)(uintptr_t)DAT_00279e54 = 0u;
if (arg0 != 0) {
  FUN_00107c5c(3u);
  FUN_00107de8(0u);
  return;
}
return;
}
