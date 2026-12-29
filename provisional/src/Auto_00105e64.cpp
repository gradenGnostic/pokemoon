// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00105ea4;
extern uint32_t DAT_00105ea8;
extern uint32_t DAT_00105eac;
extern uint32_t svc(uint32_t, uint32_t);
extern void FUN_00107a18(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_00105e64() __asm__("Auto_00105e64");
extern "C" uint32_t Auto_00105e64() {
uint32_t* g = (uint32_t*)(uintptr_t)DAT_00105ea4;
uint32_t r0 = *g;
if (r0 == 0) r0 = DAT_00105ea8;
else {
  r0 = svc(0x23u, r0);
  uint32_t* g2 = (uint32_t*)(uintptr_t)DAT_00105eac;
  *g = *g2;
}
uint32_t r4 = r0;
uint32_t r1 = 0x00105e98u;
uint32_t r2 = r0 >> 31;
if (r2 != 0) FUN_00107a18(r0, r1, r2);
return r4;
}
