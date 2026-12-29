// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_107D1C(void);
extern uint32_t sub_27C978(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void sub_107E14(void);
extern void sub_1082C4(uint32_t lo, uint32_t hi);
extern uint32_t g_0027bfbc;
extern uint32_t g_0027bfc0;
extern uint32_t g_0027bfc4;
extern uint32_t g_0027bfc8;
extern "C" uint32_t Auto_0027bf30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0027bf30");
extern "C" uint32_t Auto_0027bf30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t r;
for (;;) {
  sub_107D1C();
  r = sub_27C978(arg0, arg1, arg2, arg3, arg4);
  sub_107E14();
  if ((r != g_0027bfbc) && (r != g_0027bfc0) && (r != g_0027bfc4)) {
    return r;
  }
  {
    uint64_t prod = (uint64_t)g_0027bfc8 * 10u;
    sub_1082C4((uint32_t)prod, (uint32_t)(prod >> 32));
  }
}
}
