// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_00433EF8;
extern uint8_t *g_00433EFC;
void sub_004335F0(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_00433e94(uint32_t arg0, uint32_t arg1) __asm__("_ZN8PokeTool9PokeModel12SetAutoBlinkEb");
extern "C" void Auto_00433e94(uint32_t arg0, uint32_t arg1) {
uint16_t v = *(uint16_t *)(g_00433EF8 + arg0);
uint32_t enable = arg1;
if (v == 0x206 || v == 0x248) {
  enable = 0;
}
if (v == 0x2E6 || v == 0x2E7 || v == 0x30C || v == 0x317 || v == 0x318) {
  enable = 0;
}
if ((int32_t)*(int8_t *)(g_00433EFC + arg0) == (int32_t)enable) {
  return;
}
*(int8_t *)(g_00433EFC + arg0) = (int8_t)enable;
sub_004335F0(arg0, enable);
}
