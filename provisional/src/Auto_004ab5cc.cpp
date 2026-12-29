// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void *, void *, void *);
int32_t FUN_001e12d4(void *, void *);
void FUN_001e4fd0(void *, void *, uint32_t);
extern "C" uint32_t Auto_004ab5cc(void* arg0, void* arg1, void* arg2) __asm__("Auto_004ab5cc");
extern "C" uint32_t Auto_004ab5cc(void* arg0, void* arg1, void* arg2) {
uint8_t *base;
void *tmp;

base = (uint8_t *)arg0 - 0x68;
tmp = FUN_00232050(arg0, arg1, arg2);
if (FUN_001e12d4(*(void **)((uint8_t *)tmp + 0x10), *(void **)(base + 0x6c)) == 0) {
  uint32_t s[3];
  s[0] = *(uint32_t *)(uintptr_t)0x004AB66Cu;
  s[1] = *(uint32_t *)(uintptr_t)0x004AB670u;
  s[2] = 0x73u;
  FUN_001e4fd0((void *)base, (void *)s, 0x73u);
  return 0u;
}
{
  uint32_t v;
  v = *(uint32_t *)(base + 0xe8);
  if ((v == 0x12Du) || (v == 0x12Eu) || (v == 0x133u)) {
    return 1u;
  }
}
{
  void *obj;
  uint32_t (*fn)(void *, void *, void *);

  obj = *(void **)(base + 0x7c);
  fn = *(uint32_t (**)(void *, void *, void *))((uint8_t *)(*(void **)obj) + 0x14);
  return fn(obj, arg1, arg2);
}
}
