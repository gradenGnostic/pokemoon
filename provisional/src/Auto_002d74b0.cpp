// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003f0bb8(uint8_t* arg0);
extern uint32_t FUN_00105500(uint32_t arg0, uint32_t arg1);
extern uint8_t* FUN_00421a70(uint8_t* arg0, uint32_t arg1);
extern uint32_t FUN_003f0c08(uint8_t* arg0, uint8_t* arg1);
extern uint32_t DAT_002d7548;
extern "C" uint32_t Auto_002d74b0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002d74b0");
extern "C" uint32_t Auto_002d74b0(uint8_t* arg0, uint32_t arg1) {
uint8_t* v6 = *(uint8_t**)(arg0 + 0x20);
uint32_t t = FUN_003f0bb8(v6);
uint8_t* v4 = (uint8_t*)(uintptr_t)FUN_00105500(0x28, t);
if (v4 != 0) {
  t = FUN_003f0bb8(v6);
  v4 = FUN_00421a70(v4, t);
  *(uint32_t*)(v4 + 0x00) = DAT_002d7548;
  *(uint32_t*)(v4 + 0x20) = 0;
  *(uint32_t*)(v4 + 0x18) = DAT_002d7548 + 0x28;
  *(uint32_t*)(v4 + 0x24) = 0;
}
uint32_t r = FUN_003f0c08(v6, v4);
if (v4 != 0) {
  *(uint32_t*)(v4 + 0x20) = arg1;
  return r;
}
return 0;
}
