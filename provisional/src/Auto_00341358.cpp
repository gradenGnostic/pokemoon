// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_ptr_003413E4;
extern uint32_t g_lit_003413E8;
extern uint32_t g_lit_003413EC;
extern uint32_t g_lit_003413F0;
extern uint32_t g_lit_003413F4;
extern uint32_t g_lit_003413F8;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_002fe954(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_0033e594(uint8_t* arg0);
extern "C" void Auto_00341358(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00341358");
extern "C" void Auto_00341358(uint32_t* arg0, uint32_t arg1) {
uint8_t* v_base = (uint8_t*)arg0;
if (g_ptr_003413E4 != (uint32_t*)0) {
  FUN_001074bc(0, 0, 0);
}
g_ptr_003413E4 = arg0;
arg0[0] = g_lit_003413E8;
arg0[1] = arg1;
FUN_002fe954(v_base + 8, g_lit_003413EC);
{
  uint32_t off = g_lit_003413F0;
  uint32_t off2 = off | ((uint32_t)((int32_t)off >> 14));
  *(uint32_t*)(v_base + off) = 0;
  *(uint32_t*)(v_base + off2) = 0;
}
{
  uint8_t* p = FUN_0033e594(v_base + 0x10a10);
  p = p - 0x10a10;
  uint32_t off = g_lit_003413F4;
  uint32_t off2 = off | ((uint32_t)((int32_t)off >> 7));
  *(uint32_t*)(p + off) = 0;
  *(uint32_t*)(p + off2) = g_lit_003413F8;
  *(uint8_t*)(p + off2 + 4) = 0;
}
}
