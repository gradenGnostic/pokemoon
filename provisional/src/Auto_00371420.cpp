// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x24(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00107750(uint32_t arg0);
extern "C" uint32_t Auto_00371420(void* arg0, uint32_t arg1) __asm__("Auto_00371420");
extern "C" uint32_t Auto_00371420(void* arg0, uint32_t arg1) {
uint32_t r0 = svc_0x24(*(uint32_t*)((uint8_t*)arg0 + 0x10), arg1, 0xFFFFFFFFu, 0xFFFFFFFFu);
if ((int32_t)r0 < 0) {
  return FUN_00107750(r0);
}
return r0;
}
