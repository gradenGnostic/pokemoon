// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00105500(uint32_t arg0, void *arg1);
void *FUN_00100050(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
extern const void *DAT_003602cc;
extern "C" void Auto_00360270(void* arg0, void* arg1) __asm__("Auto_00360270");
extern "C" void Auto_00360270(void* arg0, void* arg1) {
uint32_t i = 0;
while (i < 4) {
  void *p = FUN_00105500(0x1ccu, arg1);
  if (p) {
    *(uint32_t *)p = 0;
    p = (uint8_t *)FUN_00100050((uint8_t *)p + 4, DAT_003602cc, 0x4cu, 6u) - 4;
  }
  *(void **)((uint8_t *)arg0 + 0x34 + i * 4) = p;
  i = i + 1;
}
}
