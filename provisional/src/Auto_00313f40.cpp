// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t **g_00313f64;
extern uint8_t **g_00313f68;
void FUN_00359158(void *);
extern "C" void Auto_00313f40() __asm__("Auto_00313f40");
extern "C" void Auto_00313f40() {
void (*l_fn)(void);
l_fn = *(void (**)(void))((*g_00313f64) + 0x68);
if (l_fn != 0) {
  l_fn();
  return;
}
FUN_00359158(*g_00313f68);
}
