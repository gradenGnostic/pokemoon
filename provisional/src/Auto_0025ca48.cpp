// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0025caa4[];
void FUN_0017421c(void);
int32_t FUN_0010849c(void);
void FUN_00174348(void);
extern "C" void Auto_0025ca48(uint32_t arg0, float arg1) __asm__("Auto_0025ca48");
extern "C" void Auto_0025ca48(uint32_t arg0, float arg1) {
uint32_t idx = arg0;
float val = arg1;
FUN_0017421c();
if (FUN_0010849c() != 0) {
  uint16_t h = *(uint16_t*)(DAT_0025caa4 + idx);
  uint8_t* obj = *(uint8_t**)((uint8_t*)(uintptr_t)idx + ((uint32_t)h << 2) + 0x10a4);
  *(float*)(obj + 4) = val;
  *(uint32_t*)obj = *(uint32_t*)obj | 0x10000;
}
FUN_00174348();
}
