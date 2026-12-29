// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00411794(int32_t arg0) __asm__("Auto_00411794");
extern "C" void* Auto_00411794(int32_t arg0) {
uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x00411860U;
uint8_t *entry = 0;
if (*(int32_t *)base == arg0) {
  entry = base;
} else if (*(int32_t *)(base + 0x1c) == arg0) {
  entry = base + 0x1c;
}
if (entry == 0) {
  return ((void *(*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88U)(0u, 0u, 0u, 0u);
}
*(uint8_t *)(entry + 0x18) = 0;
uint8_t s[28] = {0};
*(uint32_t *)(s + 0x00) = 0u;
*(uint32_t *)(s + 0x04) = *(uint32_t *)(entry + 0x00);
s[0x08] = 0x10;
*(uint32_t *)(s + 0x0c) = 0u;
s[0x10] = 1;
*(uint32_t *)(s + 0x14) = 0u;
*(uint32_t *)(s + 0x18) = 0u;
((void (*)(void *, void *))(uintptr_t)0x0033EFB0U)(*(void **)(entry + 0x04), s);
void *p = *(void **)(entry + 0x0c);
if (p != 0) {
  ((void (*)(void *))(uintptr_t)0x00358090U)(p);
  *(void **)(entry + 0x0c) = 0;
}
p = *(void **)(entry + 0x10);
if (p != 0) {
  ((void (*)(void *))(uintptr_t)0x00358090U)(p);
  *(void **)(entry + 0x10) = 0;
}
void *gaddr = *(void **)(uintptr_t)0x00411864U;
*(uint32_t *)gaddr = 0u;
return gaddr;
}
