// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t **g_00313f38;
extern uint8_t **g_00313f3c;
void FUN_003590d8(void *, uint32_t);
extern "C" void Auto_00313f10(uint32_t arg0) __asm__("Auto_00313f10");
extern "C" void Auto_00313f10(uint32_t arg0) {
void (*l_fn)(uint32_t);
l_fn = *(void (**)(uint32_t))((*g_00313f38) + 0x6c);
if (l_fn != 0) {
  l_fn(arg0);
  return;
}
FUN_003590d8(*g_00313f3c, arg0);
}
