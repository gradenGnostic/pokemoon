// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00272e48(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *);
extern void FUN_0026d5e8(void *);
extern "C" void* Auto_00269244(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_00269244");
extern "C" void* Auto_00269244(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
if (*(uint8_t *)((uint8_t *)arg0 + 4) == 0) {
  return (void *)0;
}
{
  void *v5 = *(void **)arg0;
  void *v4 = FUN_00272e48(v5, 0, 0, arg1, arg2, 0, 0, 0, (uint32_t)arg3, 1, (uint8_t *)arg0 + 8);
  if (v4 == 0) {
    return (void *)0;
  }
  FUN_0026d5e8(v5);
  if (*(uint8_t *)((uint8_t *)v5 + 0x44) != 0) {
    v4 = (void *)0;
  }
  return v4;
}
}
