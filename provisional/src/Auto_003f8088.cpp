// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00240C90(void* arg0, void* arg1);
extern void* f_001D1E58(void* arg0);
extern uint8_t l_003F8148[];
extern "C" void Auto_003f8088(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003f8088");
extern "C" void Auto_003f8088(uint8_t* arg0, uint8_t* arg1) {
uint8_t auStack_20[0x20];
*(uint32_t *)(arg0 + 0x128) = 0;
arg0[3] = 0;
uint8_t *obj = *(uint8_t **)(arg0 + 0x1B8);
if (obj == 0) {
  return;
}
if (arg1[0x10] == 4) {
  (*(void (**)(uint8_t *))(*(uintptr_t *)(*(uint8_t **)obj + 0x14)))(obj);
  return;
}
{
  uint32_t uVar1 = *(uint32_t *)(arg1 + 0x38);
  uint32_t uVar2 = *(uint32_t *)(arg1 + 0x3C);
  uint32_t uVar3 = *(uint32_t *)(arg1 + 0x40);
  *(uint32_t *)(auStack_20 + 0x00) = uVar1;
  *(uint32_t *)(auStack_20 + 0x04) = uVar2;
  *(uint32_t *)(auStack_20 + 0x08) = uVar3;
  *(uintptr_t *)(auStack_20 + 0x0C) = (uintptr_t)l_003F8148;
  void *ret = f_00240C90(auStack_20 + 0x10, auStack_20 + 0x0C);
  if (*(uint32_t *)(auStack_20 + 0x00) == *(uint32_t *)ret) {
    uint8_t *obj2 = *(uint8_t **)(arg0 + 0x1B8);
    uint32_t lo = *(uint32_t *)(arg0 + 0x20);
    uint32_t hi = *(uint32_t *)(arg0 + 0x24);
    (*(void (**)(uint8_t *, uint64_t))(*(uintptr_t *)(*(uint8_t **)obj2 + 0x18)))(obj2, (uint64_t)lo | ((uint64_t)hi << 32));
  } else {
    void *r2 = f_001D1E58(auStack_20);
    uint8_t *obj2 = *(uint8_t **)(arg0 + 0x1B8);
    (*(void (**)(uint8_t *, uint8_t *, void *))(*(uintptr_t *)(*(uint8_t **)obj2 + 0x1C)))(obj2, auStack_20, r2);
  }
}
}
