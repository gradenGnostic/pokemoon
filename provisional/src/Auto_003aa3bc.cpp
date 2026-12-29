// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003aa4b0;
void FUN_00358090(void *arg0);
void FUN_003aabfc(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_003ab00c(void *arg0, uint32_t arg1);
void FUN_003ab748(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint8_t* Auto_003aa3bc(uint8_t* arg0) __asm__("Auto_003aa3bc");
extern "C" uint8_t* Auto_003aa3bc(uint8_t* arg0) {
uint8_t v;
*(uint32_t *)(arg0 + 0) = DAT_003aa4b0;
v = *(uint8_t *)(arg0 + 0x18);
if (v != 0) {
  if (v == 3 || v == 4 || v == 5) {
    if (*(uint8_t *)(arg0 + 0x19) == 0) {
      FUN_003ab748((void *)(uintptr_t)*(uint32_t *)(arg0 + 4), (uint32_t)*(uint8_t *)(arg0 + 8), *(uint32_t *)(arg0 + 0x10), 0);
    } else {
      FUN_003aabfc((void *)(uintptr_t)*(uint32_t *)(arg0 + 4), (uint32_t)*(uint8_t *)(arg0 + 0x50), 0);
    }
  }
  if (v != 2) {
    FUN_003ab00c(arg0, 0);
    if (*(uint32_t *)(arg0 + 0x54) != 0) {
      FUN_00358090((void *)(uintptr_t)*(uint32_t *)(arg0 + 0x54));
      *(uint32_t *)(arg0 + 0x54) = 0;
    }
    *(uint32_t *)(arg0 + 0x58) = 0;
    *(uint32_t *)(arg0 + 0x5c) = 0;
    if (*(uint32_t *)(arg0 + 0x60) != 0) {
      FUN_00358090((void *)(uintptr_t)*(uint32_t *)(arg0 + 0x60));
      *(uint32_t *)(arg0 + 0x60) = 0;
    }
    *(uint32_t *)(arg0 + 0x64) = 0;
    *(uint32_t *)(arg0 + 0x68) = 0;
    *(uint8_t *)(arg0 + 0x18) = 0;
    *(uint8_t *)(arg0 + 0x70) = 0;
    *(uint32_t *)(arg0 + 0x6c) = 0;
  }
}
return arg0;
}
