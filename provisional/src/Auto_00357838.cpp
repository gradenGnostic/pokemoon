// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00357898;
void FUN_00174ad0(void *arg0);
void FUN_00106398(void *arg0);
extern "C" void Auto_00357838(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00357838");
extern "C" void Auto_00357838(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *r4 = (uint8_t *)arg0 + 0x20;
if (r4 != (uint8_t *)0) {
  *(uint32_t *)(r4 + 4) = 0;
  *(uint32_t *)(r4 + 8) = 0;
  *(uint32_t *)(r4 + 0xc) = 0;
  *(uint32_t *)(r4 + 0x10) = 0;
  *(uint32_t *)(r4 + 0x14) = 0;
  *(uint32_t *)(r4 + 0x18) = 0;
  *(uint32_t *)(r4 + 0x54) = 0;
  *(uint32_t *)(r4 + 0x58) = 0;
  *(uint32_t *)(r4 + 0x5c) = 0;
  *(uint32_t *)(r4 + 0x60) = 0xffffffffu;
  *(uint32_t *)r4 = DAT_00357898;
  FUN_00174ad0(r4);
  FUN_00106398(r4 + 0x58);
}
*(uint8_t **)((uint8_t *)arg0 + 0x1c) = r4;
}
