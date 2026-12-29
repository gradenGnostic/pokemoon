// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001701ac(void);
void FUN_00105b38(uint32_t, uintptr_t);
extern "C" uint32_t Auto_0016f784() __asm__("Auto_0016f784");
extern "C" uint32_t Auto_0016f784() {
uint32_t r4 = FUN_001701ac();
if ((int32_t)r4 >= 0) {
  uint32_t* g = *(uint32_t**)0x0016F7E8;
  if (g) { g[1] = 0; g[2] = 0; }
  return r4;
}
uint32_t t = ((uint32_t)r4 >> 27) - 0x20;
if (t == (uint32_t)-7) return r4;
uint32_t g = *(uint32_t*)0x0016F7E4;
if (r4 != g) FUN_00105b38(r4, (uintptr_t)0x0016F7C8);
return r4;
}
