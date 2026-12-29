// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002343fc(void*, void*, uint32_t);
extern "C" uint32_t Auto_00248bac(void* arg0, uint8_t* arg1) __asm__("Auto_00248bac");
extern "C" uint32_t Auto_00248bac(void* arg0, uint8_t* arg1) {
if (((uint8_t*)arg0)[0x3b] != 0) return (uint32_t)((uint8_t*)arg0)[0x3b];
{
  uint8_t b0 = arg1[4];
  uint8_t b4 = 0;
  uint8_t* psel = (b0 != 0) ? &b4 : &b0;
  FUN_002343fc(arg0, (void*)psel, 1u);
}
{
  uint32_t z = 0;
  return FUN_002343fc(arg0, (void*)&z, 4u);
}
}
