// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00483FB0(uint8_t *arg0);
extern void sub_003FDDBC(uint8_t *arg0, uint32_t arg1);
extern void *sub_001D1E58(uint8_t *arg0);
extern "C" void Auto_003fdec4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fdec4");
extern "C" void Auto_003fdec4(uint8_t* arg0, uint8_t* arg1) {
uint32_t tmp[3];
uint8_t *r4 = (uint8_t *)arg0;
r4[5] = 0;
*(uint32_t *)(r4 + 0x28) = 0;
if (*(uint8_t *)((uint8_t *)arg1 + 0x10) == 4u) {
  uint8_t *obj = (uint8_t *)(uintptr_t)*(uint32_t *)(r4 + 0x14);
  if (obj != 0) {
    uint32_t vt = *(uint32_t *)(uintptr_t)obj;
    ((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(vt + 0x1C))(obj);
  }
  return;
}
tmp[0] = *(uint32_t *)((uint8_t *)arg1 + 0x38);
tmp[1] = *(uint32_t *)((uint8_t *)arg1 + 0x3C);
tmp[2] = *(uint32_t *)((uint8_t *)arg1 + 0x40);
if (sub_00483FB0((uint8_t *)tmp) != 0u) {
  sub_003FDDBC(r4, *(uint32_t *)(r4 + 0x38));
  uint8_t *obj = (uint8_t *)(uintptr_t)*(uint32_t *)(r4 + 0x14);
  if (obj != 0) {
    uint32_t vt = *(uint32_t *)(uintptr_t)obj;
    ((void (*)(uint8_t *, uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(vt + 8))(obj, r4 + 8);
  }
} else {
  uint8_t *obj = (uint8_t *)(uintptr_t)*(uint32_t *)(r4 + 0x14);
  if (obj != 0) {
    void *r = sub_001D1E58((uint8_t *)tmp);
    uint32_t vt = *(uint32_t *)(uintptr_t)obj;
    ((void (*)(uint8_t *, uint8_t *, void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vt + 0x20))(obj, (uint8_t *)tmp, r);
  }
}
r4[5] = 0;
}
