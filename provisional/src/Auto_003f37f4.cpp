// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void *arg0);
void *FUN_00397220(void *arg0);
void FUN_003893d0(void *arg0);
void *FUN_00394d90(void *arg0);
void *FUN_003960d0(void *arg0);
void *FUN_0031f35c(void *arg0);
void FUN_00357cd8(void *arg0);
void *FUN_0039fc8c(void *arg0);
extern uint32_t DAT_003f3b1c;
extern "C" void* Auto_003f37f4(void* arg0) __asm__("Auto_003f37f4");
extern "C" void* Auto_003f37f4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uintptr_t p;
uintptr_t q;
p = *(uintptr_t *)(self + 0xF0);
if (p != 0) { FUN_0030181c((void *)p); *(uintptr_t *)(self + 0xF0) = 0; }
p = *(uintptr_t *)(self + 0x104);
if (p != 0) { FUN_0030181c((void *)p); *(uintptr_t *)(self + 0x104) = 0; }
p = *(uintptr_t *)(self + 0x100);
if (p != 0) { FUN_0030181c((void *)p); *(uintptr_t *)(self + 0x100) = 0; }
p = *(uintptr_t *)(self + 0xFC);
if (p != 0) { FUN_0030181c((void *)p); *(uintptr_t *)(self + 0xFC) = 0; }
p = *(uintptr_t *)(self + 0xD8);
if (p != 0) { p = (uintptr_t)FUN_00397220((void *)p); FUN_0030181c((void *)p); }
p = *(uintptr_t *)(self + 0x58);
if (p != 0) { FUN_0030181c((void *)p); }
p = *(uintptr_t *)(self + 0x5C);
FUN_0030181c((void *)p);
p = *(uintptr_t *)(self + 0x54);
FUN_003893d0((void *)p);
p = *(uintptr_t *)(self + 0x54);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0x50);
if (p != 0) { p = (uintptr_t)FUN_00394d90((void *)p); FUN_0030181c((void *)p); }
p = *(uintptr_t *)(self + 0x4C);
if (p != 0) { p = (uintptr_t)FUN_003960d0((void *)p); FUN_0030181c((void *)p); }
p = *(uintptr_t *)(self + 0x3C);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0x38);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0x34);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0x30);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0xC);
if (p != 0) { p = (uintptr_t)FUN_0031f35c((void *)p); FUN_0030181c((void *)p); }
p = *(uintptr_t *)(self + 0x10);
if (p != 0) { p = (uintptr_t)FUN_0031f35c((void *)p); FUN_0030181c((void *)p); *(uintptr_t *)(self + 0x10) = 0; }
p = *(uintptr_t *)(self + 0x14);
if (p != 0) { FUN_00357cd8((void *)p); *(uintptr_t *)(self + 0x14) = 0; }
p = *(uintptr_t *)(self + 0x2C);
if (p != 0) { FUN_00357cd8((void *)p); *(uintptr_t *)(self + 0x2C) = 0; }
p = *(uintptr_t *)(self + 0x8);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0x4);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); }
p = *(uintptr_t *)(self + 0xCC);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(self + 0xCC) = 0; }
p = *(uintptr_t *)(self + 0xD0);
if (p != 0) { p = (uintptr_t)FUN_0039fc8c((void *)p); FUN_0030181c((void *)p); *(uintptr_t *)(self + 0xD0) = 0; }
q = *(uintptr_t *)(self + 0xD4);
if (q != 0) {
  uint8_t *s = (uint8_t *)q;
  p = *(uintptr_t *)(s + 0x0);
  if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(s + 0x0) = 0; }
  p = *(uintptr_t *)(s + 0x4);
  if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(s + 0x4) = 0; }
  p = *(uintptr_t *)(s + 0x8);
  if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(s + 0x8) = 0; }
  p = *(uintptr_t *)(s + 0xC);
  if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(s + 0xC) = 0; }
  p = *(uintptr_t *)(s + 0x10);
  if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(s + 0x10) = 0; }
  FUN_0030181c((void *)q);
  *(uintptr_t *)(self + 0xD4) = 0;
}
p = *(uintptr_t *)(self + 0x0);
if (p != 0) { ((void (*)(void *))(*(uintptr_t *)(*(uintptr_t *)p + 4)))((void *)p); *(uintptr_t *)(self + 0x0) = 0; }
*(uint32_t *)(self + 0x110) = DAT_003f3b1c;
return arg0;
}
