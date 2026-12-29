// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0026875c;
extern uint8_t DAT_00268760[];
extern void svc_0x23(uint32_t);
extern void FUN_00268b04(void *, uint32_t);
extern void *FUN_0030181c(void *);
extern "C" void* Auto_00268704(void* arg0) __asm__("Auto_00268704");
extern "C" void* Auto_00268704(void* arg0) {
int32_t v0 = *(int32_t *)((uint8_t *)arg0 + 4);
*(uint32_t *)arg0 = DAT_0026875c;
if (v0 > 0) {
  svc_0x23(*(uint32_t *)((uint8_t *)arg0 + 8));
  if (DAT_00268760[4] != 0) {
    FUN_00268b04((void *)(DAT_00268760 + 0x2c), *(uint32_t *)((uint8_t *)arg0 + 4));
  }
  *(uint32_t *)((uint8_t *)arg0 + 4) = 0;
}
return FUN_0030181c(arg0);
}
