// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033b370(uint8_t* arg0);
void FUN_0033b100(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
uint32_t FUN_00496890(uint8_t* arg0);
void FUN_0033b2f8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_0033b298(uint8_t* arg0);
void FUN_0033b480(uint8_t* arg0);
extern "C" uint8_t Auto_0033db54(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_0033db54");
extern "C" uint8_t Auto_0033db54(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3) {
uint8_t sp[0x34];
FUN_0033b370(sp);
FUN_0033b100(sp, arg1, 1);
uint32_t v = *(uint32_t*)(sp + 0x28);
uint8_t b = *(uint8_t*)(sp + 0x2c);
*(uint32_t*)(arg0 + 0x468) = v;
if (b == 0) {
  uint32_t n = FUN_00496890(sp);
  if (arg3 > n) arg3 = n;
  FUN_0033b2f8(sp, arg2, arg3);
  FUN_0033b298(sp);
  v = *(uint32_t*)(sp + 0x28);
  b = *(uint8_t*)(sp + 0x2c);
  *(uint32_t*)(arg0 + 0x468) = v;
}
FUN_0033b480(sp);
return b;
}
