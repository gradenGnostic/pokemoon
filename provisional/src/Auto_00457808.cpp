// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_4578ac;
extern uint32_t g_4578b0;
extern uint32_t g_4578b4;
extern uint32_t g_4578b8;
extern uint32_t g_4578bc;
extern void sub_108a0c(void*, void*);
extern void sub_458384(void*, void*, void*, uint8_t*);
extern "C" void Auto_00457808(void* arg0, uint8_t* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00457808");
extern "C" void Auto_00457808(void* arg0, uint8_t* arg1, uint32_t arg2, void* arg3) {
uint8_t* l_this = (uint8_t*)arg0;
if (arg1 == 0) {
}
if (*(uint8_t*)(l_this + g_4578ac) != 1u) return;
{
  uint8_t l_v = *(uint8_t*)(arg1 + 0x1D4);
  uint8_t* l_p = l_this + g_4578b0;
  if (l_v > 0x65u) {
    *l_p = 5u;
    return;
  }
  *l_p = 0u;
}
*(uint32_t*)(l_this + g_4578b4) = arg2;
if (arg3 != 0) {
  sub_108a0c(l_this + g_4578b4 + 0x14u, arg3);
}
{
  void* l_a2 = *(void**)(l_this + g_4578b8);
  void* l_a1 = l_this + g_4578bc;
  sub_458384(arg0, l_a1, l_a2, arg1);
}
}
