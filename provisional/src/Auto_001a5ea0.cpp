// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001b6c18(uint32_t arg0);
extern void FUN_001ebc5c(uint8_t* arg0, uint8_t* arg1);
extern void FUN_0023f884(uint32_t* arg0, uint32_t arg1);
extern "C" void Auto_001a5ea0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a5ea0");
extern "C" void Auto_001a5ea0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
FUN_001b6c18(*(uint32_t*)(arg0 + 0x54));
FUN_001ebc5c(arg0 + 0x38, arg1);
uint32_t tmp = *(uint32_t*)(arg1 + 0x78);
if (tmp != 0) {
  uint32_t local = tmp;
  FUN_0023f884(&local, arg2);
}
}
