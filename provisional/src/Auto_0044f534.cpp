// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_004aad64(void *arg0, void *arg1);
extern "C" uint64_t Auto_0044f534(void* arg0, void* arg1) __asm__("Auto_0044f534");
extern "C" uint64_t Auto_0044f534(void* arg0, void* arg1) {
(void)arg0;
uint64_t result = 0;
if (arg1 != 0) {
  uint8_t buf[0x34];
  if (FUN_004aad64(arg1, buf) != 0) {
    uint16_t v10 = *(uint16_t *)(buf + 0x10);
    uint16_t v12 = *(uint16_t *)(buf + 0x12);
    uint16_t v14 = *(uint16_t *)(buf + 0x14);
    uint16_t v16 = *(uint16_t *)(buf + 0x16);
    uint16_t v18 = *(uint16_t *)(buf + 0x18);
    uint16_t v1a = *(uint16_t *)(buf + 0x1a);
    result = (uint64_t)v10 * 1000u;
    result += v12;
    result += v14;
    result += v16;
    result += v18;
    result += v1a;
  }
}
return result;
}
