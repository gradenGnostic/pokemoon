// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_004b4968(uint32_t arg0, uint32_t arg1);
extern "C" void *FUN_00105500(uint32_t arg0, uint32_t arg1);
extern "C" void *FUN_00353890(void *arg0);
extern "C" void* Auto_0034fd94(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0034fd94");
extern "C" void* Auto_0034fd94(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, int32_t arg4) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *ctx = (uint8_t *)arg2;
uint32_t count = arg3;
uint32_t ctxVal = *(uint32_t *)(ctx + 4);
*(int32_t *)(self + 0x10) = arg4;
uint8_t *arr = (uint8_t *)FUN_004b4968(8u + count * 8u, ctxVal);
if (arr != 0) {
  *(uint32_t *)(arr + 0) = 8u;
  *(uint32_t *)(arr + 4) = count;
  arr = arr + 8;
}
*(uint8_t **)(self + 0) = arr;
*(uint16_t *)(self + 4) = (uint16_t)count;
*(uint16_t *)(self + 6) = 0;
uint16_t i = 0;
while (i < *(uint16_t *)(self + 4)) {
  uint8_t *entry = *(uint8_t **)(self + 0) + (uint32_t)i * 8u;
  void *oldObj = *(void **)(entry + 4);
  (void)oldObj;
  uint32_t allocCtx = *(uint32_t *)(ctx + 4);
  void *obj = FUN_00105500(0x114u, allocCtx);
  if (obj != 0) {
    obj = FUN_00353890(obj);
  }
  *(void **)(entry + 4) = obj;
  *(void **)(entry + 0) = self;
  i = (uint16_t)(i + 1u);
}
void *oldC = *(void **)(self + 0xC);
(void)oldC;
uint32_t ctxVal2 = *(uint32_t *)(ctx + 4);
void *objC = FUN_00105500(0x114u, ctxVal2);
if (objC != 0) {
  objC = FUN_00353890(objC);
}
*(void **)(self + 0xC) = objC;
*(uint8_t **)(self + 8) = self;
uint8_t *link = self + 8;
*(uint8_t **)((uint8_t *)objC + 0xFC) = link;
*(uint8_t **)((uint8_t *)*(void **)(self + 0xC) + 0x100) = link;
return arg0;
}
