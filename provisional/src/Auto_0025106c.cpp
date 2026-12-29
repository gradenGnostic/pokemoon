// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_002611b0(void *arg0, uint32_t arg1);
extern "C" uint64_t Auto_0025106c(uint32_t arg0) __asm__("Auto_0025106c");
extern "C" uint64_t Auto_0025106c(uint32_t arg0) {
uint8_t buf[44];
if ((int32_t)FUN_002611b0((void *)buf, arg0) < 0) {
  return 0;
}
return *(uint64_t *)buf;
}
