// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0016abe4(uint32_t*, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t FUN_0053e484(uint32_t);
extern uint32_t FUN_0016ac74(uint32_t*, uint32_t, uint32_t);
extern uint32_t PTR_001697B4;
extern uint32_t PTR_001697B8;
extern uint32_t PTR_001697BC;
extern uint32_t PTR_001697C0;
extern uint32_t PTR_001697C4;
extern "C" uint32_t Auto_00169708(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00169708");
extern "C" uint32_t Auto_00169708(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t* r6 = arg0;
uint32_t* r7 = (uint32_t*)(uintptr_t)PTR_001697B8;
uint32_t mode = (arg2 != 0) ? PTR_001697B4 : 6;
uint32_t local_c = r7[4];
uint32_t local_10 = 0;
uint32_t local_14 = 0;
uint32_t res = FUN_0016abe4(&local_c, &local_10, mode, 2, arg1, 0xC);
if ((res & 0x80000000u) != 0) return res;
{
  uint32_t v = r7[4];
  uint32_t obj = FUN_0053e484(PTR_001697BC);
  uint32_t err = 0;
  if (obj != 0) {
    *(uint32_t*)(uintptr_t)obj = PTR_001697C0;
    *(uint32_t*)((uintptr_t)obj + 8) = local_10;
    *(uint32_t*)((uintptr_t)obj + 12) = local_14;
    *(uint32_t*)((uintptr_t)obj + 4) = v;
  } else {
    err = PTR_001697C4;
  }
  *r6 = obj;
  if ((err & 0x80000000u) == 0) return err;
  {
    uint32_t tmp = r7[4];
    FUN_0016ac74(&tmp, local_10, local_14);
  }
  return err;
}
}
