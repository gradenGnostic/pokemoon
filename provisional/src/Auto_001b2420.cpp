// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_0x1824ac(void*,uint32_t,uint32_t,uint32_t);
extern "C" void* Auto_001b2420(void* arg0) __asm__("Auto_001b2420");
extern "C" void* Auto_001b2420(void* arg0) {
void* r4 = arg0;
*(void**)r4 = *(void**)0x001B24CC;
void* r5 = *(void**)0x001B24D0;
{
  void* vt = *(void**)r5;
  void (*fn8)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 8);
  fn8(r5);
}
uint8_t flag = *((uint8_t*)r4 + 0x10);
if (flag) {
  uint32_t idx = *(uint32_t*)((uint8_t*)r4 + 4);
  void* gC = *(void**)0x001B24D4;
  uint32_t val = *(uint32_t*)((uint8_t*)r4 + 8);
  void* r1ptr = 0;
  int err = 0;
  if (idx == 0) {
    if (val >= 0x0f) err = 1;
    else r1ptr = (void*)((uint8_t*)gC + 4);
  } else {
    if (val >= 0x0f) err = 1;
    else {
      void* r3p = *(void**)((uint8_t*)gC + 0x48);
      r3p = *(void**)r3p;
      r1ptr = *(void**)((uint8_t*)r3p + (idx << 2));
    }
  }
  if (err) {
    func_0x1824ac(*(void**)0x001B24D8, 0x55, 0xE0000003, 0);
  } else {
    *(uint32_t*)((uint8_t*)r1ptr + (val << 2) + 4) = 0;
  }
}
{
  void* vt = *(void**)r5;
  void (*fn12)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn12(r5);
}
return r4;
}
