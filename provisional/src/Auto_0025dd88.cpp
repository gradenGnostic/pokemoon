// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0025dde0;
extern uint8_t *DAT_0025dde4;
extern uint8_t *DAT_0025dde8;
extern uint8_t *DAT_0025ddec;
extern void FUN_0025c24c(uint8_t *arg0, uint32_t arg1);
extern void FUN_0025a770(uint8_t *arg0);
extern void FUN_00107590(uint8_t *arg0);
extern "C" void Auto_0025dd88() __asm__("Auto_0025dd88");
extern "C" void Auto_0025dd88() {
uint8_t *r4 = DAT_0025dde0;
int8_t v0 = (int8_t)r4[0];
int8_t v1 = (int8_t)r4[1];
if ((v0 & v1) != 0) {
  FUN_0025c24c(DAT_0025dde4, 1u);
  r4[4] = DAT_0025dde8[0xC0];
  FUN_0025a770(DAT_0025ddec);
  r4[1] = 0;
  r4[2] = 0;
  FUN_00107590(r4 + 8);
}
}
