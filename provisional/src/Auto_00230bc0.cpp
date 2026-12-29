// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00230bc0(uint32_t* arg0, int32_t arg1) __asm__("Auto_00230bc0");
extern "C" uint32_t* Auto_00230bc0(uint32_t* arg0, int32_t arg1) {
uint32_t *r5;
uint32_t *r6;
uint32_t p;
r5 = ((uint32_t *(*)(uint32_t *, uint32_t))(uintptr_t)0x001A14FCu)(arg0, 1u);
r6 = 0;
r5[0] = *(uint32_t *)(uintptr_t)0x00230C94u;
if (arg1 == 0) {
  return r5;
}
*(uint16_t *)((uint8_t *)r5 + 0x20) = (uint16_t)arg1;
{
  void *mem = ((void *(*)(uint32_t))(uintptr_t)0x0017A570u)(0x44u);
  if (mem != 0) {
    r6 = ((uint32_t *(*)(uint32_t *, int32_t))(uintptr_t)0x00230BC0u)((uint32_t *)mem, 0);
  }
}
{
  uint32_t r0v;
  if (*(uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00230C98u) != 0) {
    r0v = ((uint32_t (*)(uint32_t))(uintptr_t)0x00543010u)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00230C9Cu));
  } else {
    r0v = 0u;
  }
  {
    uint32_t base = *(uint32_t *)(uintptr_t)0x00230CA0u;
    if (r0v == 0u) {
      p = *(uint32_t *)(uintptr_t)(base + 4u + 0x34u);
    } else {
      uint32_t tbl = *(uint32_t *)(uintptr_t)(base + 0x48u);
      uint32_t start = *(uint32_t *)(uintptr_t)tbl;
      uint32_t end = *(uint32_t *)(uintptr_t)(tbl + 4u);
      uint32_t count = (end - start) >> 2;
      if (r0v < count) {
        uint32_t obj = *(uint32_t *)(uintptr_t)(start + r0v * 4u);
        p = *(uint32_t *)(uintptr_t)(obj + 0x34u);
      } else {
        ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x001824ACu)(*(uint32_t *)(uintptr_t)0x00230CA4u, 0x48u, 0xE0000003u, 0u);
        p = 0xFFFFFFFFu;
      }
    }
  }
}
{
  uint32_t q;
  if (p == 0u) {
    q = p;
  } else {
    q = *(uint32_t *)(uintptr_t)(p + 0xCu);
  }
  ((void (*)(uint32_t, int32_t, uint32_t))(uintptr_t)0x001C8FE8u)(*(uint32_t *)(uintptr_t)(q + 0xCu), arg1, (uint32_t)(uintptr_t)r6);
}
return r5;
}
