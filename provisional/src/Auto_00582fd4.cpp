// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_003b04c4(void);
extern "C" void Auto_00582fd4(void* arg0, uint32_t arg1) __asm__("Auto_00582fd4");
extern "C" void Auto_00582fd4(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t curSize = *(uint32_t *)(self + 4);
uint32_t fieldC = *(uint32_t *)(self + 0xC);
uint32_t newCap = curSize + arg1;
if (curSize < fieldC) {
  if (newCap < fieldC) {
    newCap = fieldC;
  }
}
uint32_t cap = *(uint32_t *)(self + 8);
if (cap == newCap) {
  uint8_t *begin = *(uint8_t **)(self + 0x10);
  *(uint8_t **)(self + 0x14) = begin + (uintptr_t)arg1 * 8u;
  return;
}
uint8_t *newBuf = 0;
uint32_t copyCount = 0;
if (newCap != 0) {
  uint8_t **allocPtrHolder = (uint8_t **)FUN_003b04c4();
  uint8_t *allocObj = *allocPtrHolder;
  void **vtbl = *(void ***)allocObj;
  typedef uint8_t *(*AllocFn)(void *, uint32_t, uint32_t);
  AllocFn allocFn = (AllocFn)vtbl[0];
  newBuf = allocFn(allocObj, newCap * 8u, 0x20u);
  uint8_t *oldBegin = *(uint8_t **)(self + 0x10);
  uint8_t *oldEnd = *(uint8_t **)(self + 0x14);
  uint32_t oldCount = (uint32_t)(((uintptr_t)oldEnd - (uintptr_t)oldBegin) / 8u);
  if (arg1 < oldCount) {
    copyCount = arg1;
  } else {
    copyCount = oldCount;
  }
  for (uint32_t i = 0; i < copyCount; i++) {
    uint8_t *dst = newBuf + (uintptr_t)i * 8u;
    const uint8_t *src = oldBegin + (uintptr_t)i * 8u;
    for (uint32_t j = 0; j < 8u; j++) {
      dst[j] = src[j];
    }
  }
}
uint8_t *oldData = *(uint8_t **)(self + 0x10);
if (oldData != 0) {
  uint8_t *oldEnd2 = *(uint8_t **)(self + 0x14);
  uint32_t byteCount = (uint32_t)((uintptr_t)oldEnd2 - (uintptr_t)oldData);
  uint32_t elemCount = byteCount / 8u;
  uint32_t i = 0;
  while (i < elemCount) {
    i = i + 1;
  }
  uint8_t **allocPtrHolder2 = (uint8_t **)FUN_003b04c4();
  uint8_t *allocObj2 = *allocPtrHolder2;
  void **vtbl2 = *(void ***)allocObj2;
  typedef void (*FreeFn)(void *, void *);
  FreeFn freeFn = (FreeFn)vtbl2[1];
  freeFn(allocObj2, oldData);
  *(uint8_t **)(self + 0x14) = 0;
  *(uint8_t **)(self + 0x10) = 0;
  *(uint32_t *)(self + 8) = 0;
}
*(uint32_t *)(self + 8) = newCap;
*(uint8_t **)(self + 0x10) = newBuf;
*(uint8_t **)(self + 0x14) = newBuf + (uintptr_t)copyCount * 8u;
}
