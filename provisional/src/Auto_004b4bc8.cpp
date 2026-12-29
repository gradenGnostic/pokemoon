// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_004B4C24_state[2];
extern "C" void Auto_004b4bc8(uint32_t arg0, uint32_t arg1) __asm__("Auto_004b4bc8");
extern "C" void Auto_004b4bc8(uint32_t arg0, uint32_t arg1) {
uint8_t* ip = g_004B4C24_state[0];
uint8_t* end = g_004B4C24_state[1];
uint8_t* limit = ip + (arg1 << 2) + 8;
if (limit >= end) {
  g_004B4C24_state[0] = end;
  return;
}
if (arg1 == 0) return;
uint32_t n = arg1 - 1;
uint32_t v = arg0 | (n << 20);
((uint32_t*)ip)[0] = 0;
((uint32_t*)ip)[1] = v;
uint8_t* next = ip + 8;
if ((n & 1) != 0) n = n + 1;
g_004B4C24_state[0] = next + (n << 2);
}
