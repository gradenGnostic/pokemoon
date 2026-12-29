// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0017421c();
extern void f_00174348();
extern uint32_t f_0010849c();
extern uint8_t* g_lit_0025d890;
extern "C" uint32_t Auto_0025d808(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint16_t arg5, uint16_t arg6) __asm__("Auto_0025d808");
extern "C" uint32_t Auto_0025d808(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint16_t arg5, uint16_t arg6) {
uint8_t* self = arg0;
f_0017421c();
if (f_0010849c() == 0) {
  f_00174348();
  return 0;
}
uint16_t v = *(uint16_t*)(g_lit_0025d890 + (uintptr_t)self);
uint32_t slot = ((uint32_t)v & 1) * 3;
uint8_t* obj = *(uint8_t**)(self + (slot << 5) + (arg1 << 2) + 0x10b4);
*(uint16_t*)(obj + 0x40) = arg6;
*(uint16_t*)(obj + 0x42) = arg5;
*(uint16_t*)(obj + 0x44) = arg4;
*(uint16_t*)(obj + 0x46) = arg3;
*(uint16_t*)(obj + 0x48) = arg2;
*(uint32_t*)obj |= 0x1000000u;
f_00174348();
return 1;
}
