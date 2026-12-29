// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_00232050(void);
extern int32_t FUN_001e12d4(uint32_t arg0, uint32_t arg1);
extern void FUN_00237cc8(uint8_t* arg0, uint8_t* arg1);
extern void FUN_001823e0(uint8_t* arg0);
extern void FUN_00237c18(uint8_t* arg0, uint8_t* arg1);
extern uint8_t g_00238524[];
extern uint32_t g_00238528;
extern uint32_t g_0023852c;
extern uint32_t g_00238530;
extern "C" void Auto_00238464(uint8_t* arg0) __asm__("Auto_00238464");
extern "C" void Auto_00238464(uint8_t* arg0) {
uint8_t tmp[0x1c];
uint8_t* ctx = FUN_00232050();
uint32_t v = *(uint32_t*)(ctx + 0x10);
if (FUN_001e12d4(v, *(uint32_t*)(arg0 + 0x68)) == 0) {
  *(uint32_t*)(tmp + 0) = g_0023852c;
  *(uint32_t*)(tmp + 4) = g_00238530;
  *(uint32_t*)(tmp + 8) = 0x73;
  FUN_00237c18(arg0, tmp);
  return;
}
FUN_00237cc8(tmp + 0x10, arg0);
if ((int32_t)*(uint32_t*)(tmp + 0x10) < 0) {
  FUN_00237c18(arg0, tmp + 0x10);
  return;
}
{
  float f0 = *(float*)(g_00238524 + 0);
  float f1 = *(float*)(g_00238524 + 4);
  FUN_001823e0(tmp + 8);
  *(uint32_t*)(arg0 + 0x40) = *(uint32_t*)(tmp + 8);
  *(uint32_t*)(arg0 + 0x44) = *(uint32_t*)(tmp + 12);
  *(float*)(arg0 + 0x50) = f0;
  *(float*)(arg0 + 0x54) = f1;
  *(uint32_t*)(arg0 + 0x58) = g_00238528;
}
}
