// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* ptr_0025CD8C;
extern void sub_0017421C();
extern uint32_t sub_0010849C();
extern void sub_00174348();
extern "C" uint32_t Auto_0025cd1c(int32_t arg0, int32_t arg1) __asm__("Auto_0025cd1c");
extern "C" uint32_t Auto_0025cd1c(int32_t arg0, int32_t arg1) {
sub_0017421C();
if (sub_0010849C() == 0) {
  sub_00174348();
  return 0;
}
uint8_t* tbl = ptr_0025CD8C;
uint16_t h = *(uint16_t*)(tbl + arg0);
uint32_t t = (uint32_t)(h & 1u);
uintptr_t addr = (uintptr_t)(uint32_t)arg0 + t * 96u + (uint32_t)arg1 * 4u + 0x1000u;
uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)addr + 0xb4);
uint16_t v16 = *(uint16_t*)(obj + 0xa0);
v16 = (uint16_t)(v16 & 0xff00u);
*(uint16_t*)(obj + 0xa0) = v16;
*(uint32_t*)obj = *(uint32_t*)obj | 0x10000u;
sub_00174348();
return 1;
}
