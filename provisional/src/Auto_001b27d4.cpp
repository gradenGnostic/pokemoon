// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001b2818(uint8_t* arg0);
extern void FUN_001b2580(uint8_t* arg0, uint32_t arg1);
extern void FUN_00233734(uint8_t* arg0, uint32_t* arg1);
extern "C" void Auto_001b27d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b27d4");
extern "C" void Auto_001b27d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*(uint32_t*)(arg0 + 4) != 0) {
  FUN_001b2818(arg0);
  FUN_001b2580(arg0, 1);
  return;
}
uint32_t local = 0;
FUN_00233734(arg0 + 8, &local);
}
