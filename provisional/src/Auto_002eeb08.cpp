// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void *FUN_0048e634(void *arg0);
void *FUN_00105500(uint32_t size, uint32_t seed);
void *FUN_002fb0ec(void *arg0);
void FUN_002fae64(void *obj, void *ctx, uint32_t value);
extern "C" uint32_t Auto_002eeb08(void* arg0, const void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_002eeb08");
extern "C" uint32_t Auto_002eeb08(void* arg0, const void* arg1, uint32_t arg2, void* arg3) {
uint8_t *self = (uint8_t *)arg0;
if ((*(uint8_t *)(self + 0x8Cu) != 0u) || (*(uint8_t *)(self + 0x8Du) != 0u)) {
  return FUN_0035be88(0u, 0u, 0u, 0u);
}
*(const void **)(self + 0x80u) = arg1;
*(uint32_t *)(self + 0x84u) = arg2;
*(uint8_t *)(self + 0x8Du) = 1u;
if (arg3 != 0) {
  *(void **)(self + 0x88u) = arg3;
  *(uint8_t *)(self + 0x8Eu) = 0u;
  (void)FUN_0048e634(arg3);
} else {
  *(uint8_t *)(self + 0x8Eu) = 1u;
  uint32_t seed = *(const uint32_t *)((const uint8_t *)arg1 + 8u);
  void *obj = FUN_00105500(0x24u, seed);
  if (obj != 0) {
    obj = FUN_002fb0ec(obj);
  }
  *(void **)(self + 0x88u) = obj;
  uint8_t *vptr = *(uint8_t **)self;
  uint32_t (*fn70)(void *) = (uint32_t (*)(void *))(*(uintptr_t *)(vptr + 0x70u));
  uint32_t r = fn70(arg0);
  void *obj88 = *(void **)(self + 0x88u);
  void *ctx = *(void **)(self + 0x80u);
  FUN_002fae64(obj88, ctx, r);
}
void *cur = *(void **)(self + 0x88u);
if (FUN_0048e634(cur) != 0) {
  *(uint8_t *)(self + 0x8Du) = 2u;
  uint8_t *vptr2 = *(uint8_t **)self;
  void (*fn78)(void *) = (void (*)(void *))(*(uintptr_t *)(vptr2 + 0x78u));
  fn78(arg0);
  uint8_t *p = *(uint8_t **)(self + 0x98u);
  uint8_t v9c = *(uint8_t *)(self + 0x9Cu);
  uint8_t v44 = *(uint8_t *)(p + 0x44u);
  *(uint8_t *)(p + 0x44u) = (uint8_t)(v9c | (uint8_t)(v44 & 0xFEu));
  *(void **)(self + 0x80u) = 0;
  *(uint8_t *)(self + 0x8Du) = 3u;
  return 3u;
}
return 0u;
}
