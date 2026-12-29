// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002210c0;
void* FUN_0023345c(void* arg0, void* arg1);
uint32_t FUN_00588c28(void* arg0);
uint32_t FUN_0047b918(uint32_t arg0);
void* FUN_00233580(void* arg0);
extern "C" uint32_t Auto_0022104c(uint32_t arg0, uint32_t* arg1) __asm__("Auto_0022104c");
extern "C" uint32_t Auto_0022104c(uint32_t arg0, uint32_t* arg1) {
uint32_t tmp = *arg1;
uint8_t obj[16];
void* p = FUN_0023345c((void*)(obj + 8), &tmp);
*(uint32_t*)p = DAT_002210c0;
if (FUN_00588c28((void*)(obj + 8)) == 0) {
  FUN_00233580((void*)(obj + 8));
  return 0;
}
{
  uint32_t r;
  if (FUN_00588c28((void*)(obj + 8)) != 0) r = FUN_0047b918(*(uint32_t*)(obj + 12));
  else r = FUN_0047b918(0);
  FUN_00233580((void*)(obj + 8));
  return r;
}
}
