// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003ec2ac(void* arg0, uint32_t arg1) __asm__("Auto_003ec2ac");
extern "C" void* Auto_003ec2ac(void* arg0, uint32_t arg1) {
uint8_t *p = (uint8_t *)arg0;
*(uint32_t *)(p + 0) = *(uint32_t *)0x003EC324;
*(uint32_t *)(p + 4) = 0;
*(uint32_t *)(p + 8) = 0;
*(uint32_t *)(p + 12) = 0;
*(uint32_t *)(p + 16) = 0;
*(uint32_t *)(p + 20) = 0;
*(uint32_t *)(p + 24) = 0;
*(uint32_t *)(p + 28) = 0;
*(uint8_t *)(p + 32) = 0;
*(uint32_t *)(p + 36) = 0;
*(uint8_t *)(p + 40) = 0;
*(uint32_t *)(p + 44) = 0xFFFFFFFFu;
*(uint32_t *)(p + 48) = 0xFFFFFFFFu;
*(uint32_t *)(p + 56) = 0;
*(uint32_t *)(p + 52) = 0xFFFFFFFFu;
*(uint32_t *)(p + 60) = 0;
*(uint32_t *)(p + 64) = arg1;
return arg0;
}
