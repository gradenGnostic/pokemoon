// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x00341cd4(void*);
extern "C" void Auto_0033c3fc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4) __asm__("Auto_0033c3fc");
extern "C" void Auto_0033c3fc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4) {
uint32_t local0 = 0;
uint32_t local1 = 0;
FUN_0x00341cd4(&local0);
uint8_t* o = (uint8_t*)arg1;
if (o[0x11]) {
  uint32_t out0 = 0;
  uint32_t out1 = 0;
  void* vptr = *(void**)o;
  void (*method)(uint32_t*, void*, uint32_t, uint32_t, double) = *(void (**)(uint32_t*, void*, uint32_t, uint32_t, double))((uint8_t*)vptr + 0x14);
  method(&out0, arg1, arg2, arg3, arg4);
  local0 |= out0;
  local1 |= out1;
} else {
  local0 |= 0x400;
}
arg0[0] = local0;
arg0[1] = local1;
}
