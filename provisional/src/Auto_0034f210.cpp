// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034f27c;
extern uint32_t DAT_0034f280;
extern uint32_t DAT_0034f284;
extern "C" double Auto_0034f210(uint32_t* arg0) __asm__("Auto_0034f210");
extern "C" double Auto_0034f210(uint32_t* arg0) {
arg0[0] = DAT_0034f27c;
arg0[1] = 0;
uint32_t b = *(uint32_t*)(uintptr_t)DAT_0034f280;
uint32_t c = *(uint32_t*)(uintptr_t)DAT_0034f284;
if ((b | c) != 0) {
  if (b != 0) arg0[1] = b;
  else arg0[1] = c;
}
*(uint32_t*)(uintptr_t)DAT_0034f280 = 0;
union { uint32_t w[2]; double d; } r;
r.w[0] = (uint32_t)(uintptr_t)arg0;
r.w[1] = c;
return r.d;
}
