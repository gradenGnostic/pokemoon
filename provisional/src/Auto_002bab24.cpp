// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ba2fc(void *arg0);
void FUN_002c2034(void *arg0);
void FUN_002c23dc(void *arg0);
void FUN_002c28d8(void *arg0);
extern "C" void Auto_002bab24(void* arg0, int32_t arg1) __asm__("Auto_002bab24");
extern "C" void Auto_002bab24(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
if (arg1 == 0) {
  *(uint8_t *)(self + 0x7a) = 0;
  return;
}
if (arg1 == 1) {
  *(uint8_t *)(self + 0x7a) = 1;
  return;
}
if (arg1 == 2) {
  FUN_002ba2fc(self);
  uint8_t *cur = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x130);
  while (cur != (uint8_t *)0) {
    if (*(uint8_t *)(cur + 0x139) != 0) {
      FUN_002c28d8(cur);
    }
    cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 0x1ac);
  }
  cur = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x130);
  while (cur != (uint8_t *)0) {
    FUN_002c2034(cur);
    cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 0x1ac);
  }
  *(uint32_t *)(self + 0x130) = 0;
  *(uint8_t *)(self + 0x7a) = 1;
  return;
}
if (arg1 == 3) {
  uint8_t *cur = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x130);
  while (cur != (uint8_t *)0) {
    FUN_002c2034(cur);
    FUN_002c23dc(cur);
    cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 0x1ac);
  }
  *(uint32_t *)(self + 0x130) = 0;
  *(uint8_t *)(self + 0x7a) = 1;
}
}
