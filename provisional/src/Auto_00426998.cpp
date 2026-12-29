// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357778(void);
uint32_t FUN_00471b00(void);
void FUN_0038c128(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void *DAT_00426a38;
extern "C" uint32_t Auto_00426998(void* arg0, void* arg1) __asm__("Auto_00426998");
extern "C" uint32_t Auto_00426998(void* arg0, void* arg1) {
uint32_t state = *(uint32_t *)((uint8_t *)arg0 + 8);
if (state == 0) {
  FUN_00357778();
  if (FUN_00471b00() == 0) {
    *(uint32_t *)((uint8_t *)arg0 + 8) = *(uint32_t *)((uint8_t *)arg0 + 8) + 1;
  }
  return 0;
}
if (state == 1) {
  FUN_0038c128(arg1, DAT_00426a38, 0, 0, 0, 0, 0, 0);
  *(uint32_t *)((uint8_t *)arg0 + 8) = *(uint32_t *)((uint8_t *)arg0 + 8) + 1;
  return 0;
}
if (state == 2) {
  return 1;
}
return 0;
}
