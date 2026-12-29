// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001078b4(void);
extern void FUN_001076a8(void);
extern uint32_t FUN_0010694c(void);
extern void FUN_0010820c(void);
extern void FUN_00107730(uint32_t);
extern uint32_t FUN_00301170(uint32_t);
extern uint32_t FUN_00106a70(uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t PTR_0010661C;
extern uint32_t PTR_00106620;
extern uint32_t PTR_00106624;
extern uint32_t PTR_00106628;
extern uint32_t PTR_0010662C;
extern "C" uint32_t Auto_00106554() __asm__("Auto_00106554");
extern "C" uint32_t Auto_00106554() {
uint32_t r4 = FUN_001078b4();
FUN_001076a8();
uint8_t* r5 = (uint8_t*)(uintptr_t)PTR_0010661C;
if (*(uint32_t*)(r5 + 8) == 0) {
  uint32_t* p624 = (uint32_t*)(uintptr_t)PTR_00106624;
  uint32_t* r7p = (uint32_t*)(uintptr_t)PTR_00106620;
  uint32_t r8v = p624[1];
  uint32_t t = FUN_0010694c();
  if ((t >> 31) != 0) FUN_0010820c();
  uint32_t r0v = r7p[0];
  uint32_t r6v = PTR_00106628;
  uint32_t r7v;
  if (r0v == 0) {
    uint32_t r2 = FUN_00301170(r8v);
    uint32_t res = FUN_00106a70((uint32_t)(uintptr_t)r7p, r8v, r2, 0);
    r7v = ((res & 0x80000000u) != 0) ? r6v : res;
  } else {
    r7v = PTR_0010662C;
  }
  if ((r7v & 0x80000000u) == 0) {
    *r5 = 1;
  } else if (r7v == r6v) {
    FUN_00107730(r4);
    return r7v;
  }
}
*(uint32_t*)(r5 + 8) = *(uint32_t*)(r5 + 8) + 1;
FUN_00107730(r4);
return 0;
}
