// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_00288304;
extern uint32_t g_lit_00288308;
void FUN_00287ca0(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint8_t* arg3, uint32_t arg4);
extern "C" uint32_t* Auto_00288278(int32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00288278");
extern "C" uint32_t* Auto_00288278(int32_t arg0, int32_t arg1, uint32_t arg2) {
uint8_t* v_end = (uint8_t*)arg0 + arg1;
uint8_t* v_astart = (uint8_t*)((uint32_t)((uint8_t*)arg0 + 3) & ~3u);
uint8_t* v_aend = (uint8_t*)((uint32_t)v_end & ~3u);
if ((int32_t)(v_astart - v_aend) > 0) {
  return (uint32_t*)0;
}
if ((uint32_t)(v_aend - v_astart) < 0x34u) {
  return (uint32_t*)0;
}
if (v_astart != (uint8_t*)0) {
  *(uint32_t*)(v_astart + 4) = 0;
  *(uint32_t*)(v_astart + 8) = 0;
  *(uint32_t*)(v_astart + 0x1c) = (uint32_t)(v_astart + 0x1c);
  *(uint32_t*)(v_astart + 0x18) = 0;
  *(uint32_t*)(v_astart + 0) = g_lit_00288304;
  *(uint32_t*)(v_astart + 0x20) = (uint32_t)(v_astart + 0x1c);
}
FUN_00287ca0(v_astart, g_lit_00288308, v_astart + 0x34, v_aend, arg2);
{
  uint32_t v0 = *(uint32_t*)(v_astart + 0x0c);
  uint32_t v1 = *(uint32_t*)(v_astart + 0x10);
  *(uint32_t*)(v_astart + 0x28) = v0;
  *(uint32_t*)(v_astart + 0x2c) = v1;
  *(uint32_t*)(v_astart + 0x30) = 0;
}
return (uint32_t*)v_astart;
}
