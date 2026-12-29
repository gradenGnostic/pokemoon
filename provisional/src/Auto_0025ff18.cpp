// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0025ff78;
extern uint8_t *DAT_0025ff7c;
extern uint32_t DAT_0025ff80;
extern uint32_t DAT_0025ff84;
extern void FUN_001076a8(uint8_t *arg0);
extern uint32_t FUN_002614e8(void *arg0);
extern void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00107730(uint8_t *arg0);
extern "C" uint32_t Auto_0025ff18() __asm__("Auto_0025ff18");
extern "C" uint32_t Auto_0025ff18() {
uint8_t *r4 = DAT_0025ff78;
uint32_t r5;
FUN_001076a8(r4);
uint8_t *obj = DAT_0025ff7c;
if (obj[2] == 0) {
  r5 = DAT_0025ff80;
} else {
  uint32_t tmp = *(uint32_t *)(obj + 0xC);
  r5 = FUN_002614e8((void *)&tmp);
  if (r5 == DAT_0025ff84) {
    uint32_t r2 = r5 >> 31;
    if (r2 != 0) {
      FUN_00105b38(r5, 0x0025FF64u, r2);
    }
  }
}
FUN_00107730(r4);
return r5;
}
