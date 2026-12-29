// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0016b7c8(uint32_t arg0);
extern uint32_t FUN_001690f0(void* arg0);
extern void FUN_003ba748(uint32_t arg0);
extern uint32_t DAT_003B7114;
extern "C" uint32_t Auto_003b703c(uint32_t arg0, uint16_t* arg1) __asm__("Auto_003b703c");
extern "C" uint32_t Auto_003b703c(uint32_t arg0, uint16_t* arg1) {
FUN_0016b7c8(arg0);
uint32_t v = FUN_001690f0((void*)arg1);
if ((v & 0x80000000u) == 0) {
  return 0;
}
if (arg0 == 0) {
  FUN_003ba748(v);
}
uint32_t field = (v >> 10) & 0xFFu;
int32_t lo = (int32_t)(v & 0x3FFu);
if (field == 0x11u) {
  if (lo >= 0x104 && lo < 0x118) {
    return 9;
  }
}
if (field == 0x11u) {
  if (lo >= 0x82 && lo <= 0xB3) {
    return 8;
  }
}
if (field == 0x11u) {
  if (lo >= 0x118 && lo <= (int32_t)DAT_003B7114) {
    return 14;
  }
}
if (field == 0x11u) {
  if (lo >= 0x64 && lo <= 0xB3) {
    return 0;
  }
}
return 5;
}
