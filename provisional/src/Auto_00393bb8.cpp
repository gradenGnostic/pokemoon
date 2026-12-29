// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00396EC0(void* arg0);
extern uint32_t FUN_00107374(uint32_t arg0);
extern void FUN_0039723C(void* arg0, uint32_t arg1, void* arg2, void* arg3);
extern void FUN_003976E8(void* arg0, uint32_t arg1);
extern void FUN_00396ECC(void* arg0, uint32_t arg1);
extern "C" void Auto_00393bb8(void* arg0, void* arg1) __asm__("Auto_00393bb8");
extern "C" void Auto_00393bb8(void* arg0, void* arg1) {
uint8_t *p1 = (uint8_t *)arg0;
uint8_t *p2 = (uint8_t *)arg1;
uint8_t tmp[12];
void *v0 = FUN_00396EC0(*(void **)((uint8_t *)*(void **)(p2 + 0x24) + 0xD8));
*(void **)(p1 + 0x18) = v0;
uint32_t a = FUN_00107374(0xBu);
*(uint32_t *)(tmp + 4) = 0u;
*(uint8_t *)tmp = *(uint8_t *)((uint8_t *)*(void **)(p1 + 0x20) + 0x28);
{
  void *f18 = *(void **)(p1 + 0x18);
  FUN_0039723C(f18, a, tmp, f18);
}
FUN_003976E8(*(void **)(p1 + 0x18), 1u);
{
  uint32_t b = FUN_00107374(9u);
  FUN_00396ECC(*(void **)((uint8_t *)*(void **)(p2 + 0x24) + 0xD8), b);
}
}
