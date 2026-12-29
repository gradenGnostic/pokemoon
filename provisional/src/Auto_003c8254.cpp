// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003c780c(void *arg0);
void FUN_004470bc(void *arg0);
void FUN_00587db4(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00570c0c(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" uint8_t* Auto_003c8254(uint8_t* arg0) __asm__("Auto_003c8254");
extern "C" uint8_t* Auto_003c8254(uint8_t* arg0) {
uint8_t *r4;
uint8_t *node;
uint32_t sv[2];
uint32_t outbuf[1];
FUN_003c780c((void *)arg0);
FUN_004470bc((void *)(arg0 + 0x1498));
FUN_004470bc((void *)(arg0 + 0x144c));
r4 = arg0 + 0x143c;
FUN_00587db4((void *)r4, 0, *(uint32_t *)(r4 + 0xc));
{
  uint8_t *alloc = *(uint8_t **)r4;
  void *a1 = *(void **)(r4 + 4);
  ((void (*)(void *, void *))*(void **)(*(uint8_t **)alloc + 4))((void *)alloc, a1);
}
*(uint32_t *)(r4 + 4) = 0;
*(uint32_t *)(r4 + 8) = 0;
r4 = arg0 + 0x141c;
if (*(uint32_t *)(r4 + 0x14) != 0) {
  uint8_t *p = *(uint8_t **)(r4 + 0x14);
  sv[0] = *(uint32_t *)(p + 8);
  sv[1] = *(uint32_t *)(r4 + 0x14);
  FUN_00570c0c((void *)outbuf, (void *)r4, (void *)sv, (void *)(sv + 1));
  {
    uint8_t *q = *(uint8_t **)(r4 + 0x14);
    *(uint32_t *)(q + 0xc) = *(uint32_t *)(r4 + 8);
    *(void **)(r4 + 8) = (void *)q;
  }
  while (*(uint32_t *)(r4 + 4) != 0) {
    node = *(uint8_t **)(r4 + 4);
    *(void **)(r4 + 4) = *(void **)node;
    {
      uint8_t *alloc = *(uint8_t **)r4;
      ((void (*)(void *, void *))*(void **)(*(uint8_t **)alloc + 4))((void *)alloc, *(void **)(node + 8));
    }
    {
      uint8_t *alloc = *(uint8_t **)r4;
      ((void (*)(void *, void *))*(void **)(*(uint8_t **)alloc + 4))((void *)alloc, (void *)node);
    }
  }
}
return arg0;
}
