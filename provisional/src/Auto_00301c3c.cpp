// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_002fe010(void);
extern "C" uint32_t Auto_00301c3c() __asm__("Auto_00301c3c");
extern "C" uint32_t Auto_00301c3c() {
uint8_t *p = (uint8_t *)*(void **)FUN_002fe010();
if (*(p + 0x101) != 1) {
  return 1;
}
return *(uint32_t *)(p + 0x10B);
}
