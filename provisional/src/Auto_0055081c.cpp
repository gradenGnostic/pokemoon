// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0055087c;
extern uint32_t DAT_00550880;
void FUN_001b28c4(void* arg0, uint32_t arg1);
void* FUN_001c9270(void* arg0);
void FUN_00233734(void* arg0, void* arg1);
void* FUN_00233580(void* arg0);
extern "C" void* Auto_0055081c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0055081c");
extern "C" void* Auto_0055081c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)arg0 = DAT_0055087c;
FUN_001b28c4(arg0, 0);
{
  uint8_t* v0 = (uint8_t*)FUN_001c9270((uint8_t*)arg0 + 44);
  uint8_t* v1 = v0 - 44;
  uint32_t v2 = 0;
  *(uint32_t*)v1 = DAT_00550880;
  FUN_001b28c4(v1, 0);
  FUN_00233734(v1 + 8, &v2);
  return (uint8_t*)FUN_00233580(v1 + 8) - 8;
}
}
