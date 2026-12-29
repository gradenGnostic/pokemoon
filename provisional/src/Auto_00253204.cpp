// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_2585d0(void*);
extern void sub_25865c(void*);
extern uint32_t sub_253090(void*, uint16_t, uint16_t);
extern "C" uint32_t Auto_00253204(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, float arg4, float arg5) __asm__("Auto_00253204");
extern "C" uint32_t Auto_00253204(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, float arg4, float arg5) {
uint8_t* lock = arg0 + 0x160;
sub_2585d0(lock);
uint8_t* slot = arg0 + arg1 * 24;
*(uint16_t*)(slot + 0x40) = arg2;
*(float*)(slot + 0x48) = arg4;
*(float*)(slot + 0x4c) = arg5;
*(uint8_t*)(slot + 0x3c) = 2;
*(uint16_t*)(slot + 0x42) = arg3;
if (arg2 != 0) {
  uint32_t res = sub_253090(arg0, arg2, arg3);
  sub_25865c(lock);
  return res;
}
sub_25865c(lock);
return 1;
}
