// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(uint32_t arg0);
void FUN_00107590(uint8_t *arg0);
void FUN_00107730(uint32_t arg0);
extern uint32_t g_00279680;
extern uintptr_t g_00279684;
extern "C" void Auto_00279638() __asm__("Auto_00279638");
extern "C" void Auto_00279638() {
uint32_t r4 = g_00279680;
FUN_001076a8(r4);
uint8_t *r0 = (uint8_t *)g_00279684;
int8_t r1 = (int8_t)r0[0];
int8_t r2 = (int8_t)r0[1];
if ((r1 & r2) != 0) {
  r0[2] = 1;
  r0[1] = 0;
  FUN_00107590(r0 + 0x1c);
}
FUN_00107730(r4);
}
