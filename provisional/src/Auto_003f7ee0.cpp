// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003f7fdc;
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_0047b408(void *arg0, void *arg1);
int32_t FUN_00483fb0(void *arg0);
void *FUN_004843d4(void *arg0);
extern "C" void Auto_003f7ee0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003f7ee0");
extern "C" void Auto_003f7ee0(uint8_t* arg0, uint8_t* arg1) {
*(uint32_t *)(arg0 + 0x128) = 0;
arg0[3] = 0;
if (*(uint8_t *)(arg1 + 0x10) == 4) {
  uint8_t *obj = *(uint8_t **)(arg0 + 0x1b8);
  if (obj != 0) {
    uint8_t *vt = *(uint8_t **)obj;
    ((void (*)(void *))*(void **)(vt + 8))((void *)obj);
  }
  return;
}
{
  uint32_t st[11];
  uint32_t *res;
  st[0] = *(uint32_t *)(arg1 + 0x38);
  st[1] = *(uint32_t *)(arg1 + 0x3c);
  st[2] = *(uint32_t *)(arg1 + 0x40);
  st[3] = g_003f7fdc;
  res = (uint32_t *)FUN_00240c90((void *)(st + 7), (void *)(st + 3));
  if (st[0] == res[0]) {
    FUN_0047b408((void *)(st + 4), *(void **)(arg0 + 0x138));
    if (FUN_00483fb0((void *)(st + 4)) != 0) {
      uint8_t *obj = *(uint8_t **)(arg0 + 0x1b8);
      if (obj != 0) {
        uint8_t *base = *(uint8_t **)(arg0 + 0x138);
        ((void (*)(void *, void *))*(void **)(*(uint8_t **)obj))( (void *)obj, *(void **)(base + 0x78));
      }
      arg0[1] = 1;
      arg0[2] = 0;
      return;
    }
  }
  {
    void *r = FUN_004843d4(*(void **)(arg0 + 0x138));
    uint8_t *obj = *(uint8_t **)(arg0 + 0x1b8);
    if (obj != 0) {
      uint8_t *vt = *(uint8_t **)obj;
      ((void (*)(void *, void *, void *))*(void **)(vt + 4))((void *)obj, (void *)st, r);
    }
  }
}
}
