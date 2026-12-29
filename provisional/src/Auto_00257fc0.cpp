// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_0025fe34(void *);
extern uint32_t f_0025ff88(void *);
extern uint32_t f_00260a48(void *, uint32_t, uint32_t, uint32_t);
extern uint32_t g_lit_00258050;
extern uint32_t g_lit_00258054;
extern "C" uint32_t Auto_00257fc0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00257fc0");
extern "C" uint32_t Auto_00257fc0(uint8_t* arg0, uint32_t arg1) {
uint32_t r = f_0025fe34(arg0 + 4);
if ((r & 0x80000000u) != 0) {
  return r;
}
uint32_t r2 = f_0025fe34(arg0 + 8);
if ((r2 & 0x80000000u) != 0) {
  f_0025ff88(arg0 + 4);
  return r2;
}
*(uint16_t *)(arg0 + 12) = (uint16_t)arg1;
uint32_t r3 = f_00260a48(arg0 + 8, g_lit_00258054, (arg1 & 0xffu), g_lit_00258050);
if ((r3 & 0x80000000u) != 0) {
  f_0025ff88(arg0 + 8);
  f_0025ff88(arg0 + 4);
  return r3;
}
arg0[14] = 1;
return 0;
}
