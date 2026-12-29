// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e961c(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_002f43f0[];
extern "C" void Auto_002f4334(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002f4334");
extern "C" void Auto_002f4334(uint8_t* arg0, int32_t arg1, int32_t arg2) {
int32_t r5 = 0;
int16_t basev;
int16_t addv;
int32_t mul;
if (arg2 != 0) {
  r5 = arg2;
  *(uint16_t*)(arg0 + 0x104) = *(uint16_t*)(arg0 + 0x106);
} else if (arg1 != 0) {
  r5 = arg1;
  *(uint16_t*)(arg0 + 0x104) = (uint16_t)((int32_t)*(uint16_t*)(arg0 + 0x106) - (int32_t)((*(int32_t*)(arg0 + 0x9c) - 1) * r5));
  if (*(uint32_t*)(arg0 + 0xc4) != 0) {
    FUN_002e961c(*(uint32_t*)(arg0 + 0xc4), 0, 3);
  }
}
basev = *(int16_t*)(arg0 + 0xe0);
mul = (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa) * (int32_t)(int16_t)r5;
addv = (int16_t)((int32_t)basev + mul);
*(float*)(arg0 + 0xec) = (float)basev;
*(float*)(arg0 + 0xf4) = (float)basev;
*(float*)(arg0 + 0xf0) = (float)addv;
*(uint32_t*)(arg0 + 0xfc) = DAT_002f43f0[*(uint32_t*)(arg0 + 0x12c)];
*(uint32_t*)(arg0 + 0xf8) = 0;
*(uint8_t*)(arg0 + 0x100) = 0;
}
