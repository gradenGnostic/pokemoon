// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* ptr_0025C584;
extern void sub_0017421C();
extern uint32_t sub_0010849C();
extern void sub_00174348();
extern "C" uint32_t Auto_0025c520(int32_t arg0, uint32_t arg1) __asm__("Auto_0025c520");
extern "C" uint32_t Auto_0025c520(int32_t arg0, uint32_t arg1) {
sub_0017421C();
if (sub_0010849C() == 0) {
  sub_00174348();
  return 0;
}
uint32_t v = arg1;
if (v > 0x8000u) v = 0x8000u;
uint8_t* tbl = ptr_0025C584;
uint16_t idx = *(uint16_t*)(tbl + arg0);
uintptr_t addr = (uintptr_t)(uint32_t)arg0 + ((uint32_t)idx << 2) + 0x1000u;
uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)addr + 0xa4);
*(uint16_t*)(obj + 0x22) = (uint16_t)v;
*(uint32_t*)obj = *(uint32_t*)obj | 0x80000000u;
sub_00174348();
return 1;
}
