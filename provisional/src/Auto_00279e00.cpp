// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_base;
void sub_0027B5D0(uint8_t*, uint32_t);
extern "C" void Auto_00279e00(uint32_t arg0) __asm__("Auto_00279e00");
extern "C" void Auto_00279e00(uint32_t arg0) {
uint8_t* p = g_base;
*p = 1;
if (arg0 != 0) {
  sub_0027B5D0(p, 1);
}
}
