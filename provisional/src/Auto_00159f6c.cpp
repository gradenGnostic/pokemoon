// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0015A048;
uint32_t sub_00474974(uint8_t*);
void sub_0043B248(uint8_t*, uint32_t, uint32_t);
extern "C" void Auto_00159f6c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN10BattleInst10BattleInst7SetRuleEN10Regulation15BATTLE_CATEGORYENS1_11BATTLE_RULEE");
extern "C" void Auto_00159f6c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = arg0;
uint32_t mode = arg1;
uint32_t rule = arg2;

if (rule == 0) {
  self[0] = 0;
} else if (rule == 1) {
  self[0] = 1;
} else if (rule == 2) {
  self[0] = 2;
} else if (rule == 3) {
  self[0] = 1;
} else {
  /* no store for unknown rule */
}

*(uint8_t*)(self + 0x5ac) = (mode == 6) ? 1 : 0;

{
  uint8_t* p = *(uint8_t**)((uint8_t*)DAT_0015A048 + (uintptr_t)self);
  p = *(uint8_t**)(p + 0x24);
  p = *(uint8_t**)(p + 4);
  {
    uint8_t* target = p + 0x690cc;
    uint32_t flag = (*(uint8_t*)(self + 0x5ac) != 0) ? 1u : 0u;
    uint32_t t = sub_00474974(self + 0x5d0);
    uint32_t m;
    if (t == 0) {
      m = 0;
    } else if (t == 1) {
      m = 1;
    } else if (t == 3) {
      m = 3;
    } else {
      m = 0;
    }
    sub_0043B248(target, m, flag);
  }
}
}
