// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void*);
void *FUN_00105500(uint32_t, uint32_t);
void *FUN_00421a70(void*, uint32_t);
uint32_t FUN_003d18a0(void);
void FUN_003e6be8(uint32_t);
void FUN_003f0c08(void*, void*);
extern void *DAT_004268cc;
extern "C" void Auto_00426840(void* arg0, void* arg1) __asm__("Auto_00426840");
extern "C" void Auto_00426840(void* arg0, void* arg1) {
void *r6 = *(void **)((uint8_t *)arg0 + 0x20);
uint32_t v = FUN_003f0bb8(r6);
void *r4 = FUN_00105500(0x2Cu, v);
if (r4 != 0) {
  uint32_t v2 = FUN_003f0bb8(r6);
  r4 = FUN_00421a70(r4, v2);
  *(void **)((uint8_t *)r4 + 0x00) = DAT_004268cc;
  *(uint32_t *)((uint8_t *)r4 + 0x20) = 0;
  *(void **)((uint8_t *)r4 + 0x18) = (uint8_t *)DAT_004268cc + 0x28;
  *(uint32_t *)((uint8_t *)r4 + 0x24) = 0;
  *(uint32_t *)((uint8_t *)r4 + 0x28) = 0;
  if (FUN_003d18a0() == 2) {
    FUN_003e6be8(0x20u);
  }
}
FUN_003f0c08(r6, r4);
*(void **)((uint8_t *)r4 + 0x24) = arg1;
}
