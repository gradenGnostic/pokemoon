// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern int32_t g_0034f1c8_0;
extern int32_t g_0034f1c8_1;
extern "C" void Auto_0034f1c8() __asm__("Auto_0034f1c8");
extern "C" void Auto_0034f1c8() {
int32_t t = g_0034f1c8_0;
--t;
g_0034f1c8_0 = t;
if (t == 0) {
  g_0034f1c8_1 = 0;
  return;
}
if (t >= 0) return;
sub_0035be88(0, 0, 0, 0);
}
