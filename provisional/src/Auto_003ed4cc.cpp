// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ed4cc(int32_t arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_003ed4cc");
extern "C" void Auto_003ed4cc(int32_t arg0, int32_t arg1, uint16_t* arg2) {
uint16_t m1 = (uint16_t)0xFFFF;
arg2[2] = 4;
arg2[1] = 1;
for (int32_t i = 6; i <= 17; i++) {
  arg2[i] = m1;
}
arg2[0] = (arg0 != 0) ? (uint16_t)1 : (uint16_t)0;
arg2[3] = 0;
arg2[4] = 0;
arg2[5] = 0;
arg2[18] = (arg1 != 0) ? (uint16_t)1 : (uint16_t)0;
}
