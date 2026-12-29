// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002fe954(void* arg0, uint32_t arg1) __asm__("__aeabi_memclr4");
extern "C" void* Auto_002fe954(void* arg0, uint32_t arg1) {
uint8_t *p = (uint8_t *)arg0;
uint32_t n = arg1;
while (n >= 32) {
  *(uint32_t *)p = 0; *(uint32_t *)(p + 4) = 0; *(uint32_t *)(p + 8) = 0; *(uint32_t *)(p + 12) = 0;
  *(uint32_t *)(p + 16) = 0; *(uint32_t *)(p + 20) = 0; *(uint32_t *)(p + 24) = 0; *(uint32_t *)(p + 28) = 0;
  p += 32; n -= 32;
}
if (n >= 16) {
  *(uint32_t *)p = 0; *(uint32_t *)(p + 4) = 0; *(uint32_t *)(p + 8) = 0; *(uint32_t *)(p + 12) = 0;
  p += 16; n -= 16;
}
if (n >= 8) {
  *(uint32_t *)p = 0; *(uint32_t *)(p + 4) = 0;
  p += 8; n -= 8;
}
if (n >= 4) {
  *(uint32_t *)p = 0;
  p += 4; n -= 4;
}
if (n >= 2) {
  *(uint16_t *)p = 0;
  p += 2; n -= 2;
}
if (n >= 1) {
  *p = 0;
  p += 1;
}
return (void *)p;
}
