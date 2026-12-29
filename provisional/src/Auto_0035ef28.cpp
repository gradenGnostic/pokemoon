// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t, void*);
void* FUN_0035f1a8(void*, void*);
void* FUN_001089d0(void*, void*);
extern "C" void* Auto_0035ef28(void* arg0, void* arg1, void* arg2, uint8_t arg3, void* arg4) __asm__("Auto_0035ef28");
extern "C" void* Auto_0035ef28(void* arg0, void* arg1, void* arg2, uint8_t arg3, void* arg4) {
uint8_t *s = (uint8_t *)arg0;
*(void **)(s + 8) = arg2;
*(uint32_t *)s = *(uint32_t *)(uintptr_t)0x0035F024u;
*(void **)(s + 0x10) = (void *)0;
s[0x1C] = 0;
*(void **)(s + 4) = arg1;
s[0x0C] = arg3;
void *t = FUN_00105500(8u, arg2);
if (t) {
  t = FUN_0035f1a8(t, arg2);
}
*(void **)(s + 0x18) = t;
void *o = FUN_00105500(0x24u, arg2);
if (o) {
  uint8_t *p = (uint8_t *)o;
  *(uint32_t *)(p + 4) = 0;
  *(uint32_t *)(p + 8) = 0;
  *(uint32_t *)(p + 12) = 0;
  *(uint32_t *)(p + 16) = 0;
  p[20] = 0;
  *(uint32_t *)p = *(uint32_t *)(uintptr_t)0x00360028u;
  *(void **)(p + 0x20) = arg4;
  *(uint32_t *)(p + 0x1C) = 0;
  *(void **)(p + 0x1C) = FUN_001089d0(arg2, arg4);
}
*(void **)(s + 0x14) = o;
void *z = FUN_00105500(8u, arg2);
if (z) {
  *(uint32_t *)z = 0;
  ((uint8_t *)z)[4] = 1;
}
*(void **)(s + 0x10) = z;
return arg0;
}
