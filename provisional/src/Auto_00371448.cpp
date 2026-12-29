// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x14(uint32_t arg0);
uint32_t FUN_00107750(uint32_t arg0);
extern "C" uint32_t Auto_00371448(void* arg0) __asm__("Auto_00371448");
extern "C" uint32_t Auto_00371448(void* arg0) {
uint32_t r0 = svc_0x14(*(uint32_t*)((uint8_t*)arg0 + 0x10));
if ((int32_t)r0 < 0) {
  return FUN_00107750(r0);
}
return r0;
}
