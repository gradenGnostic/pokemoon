// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sqrtf(float arg0);
extern uint32_t DAT_0053b438;
void FUN_00100f40(uint32_t arg0);
extern "C" float Auto_0053b3ec(float arg0) __asm__("Auto_0053b3ec");
extern "C" float Auto_0053b3ec(float arg0) {
float s;
uint32_t su;
uint32_t au;
uint32_t ai;
s = sqrtf(arg0);
su = *(uint32_t *)&s;
au = su & 0x7FFFFFFFu;
if ((DAT_0053b438 - au) >> 31) {
  ai = *(uint32_t *)&arg0;
  ai = ai & 0x7FFFFFFFu;
  if (((DAT_0053b438 - ai) >> 31) == 0) FUN_00100f40(1);
}
return s;
}
