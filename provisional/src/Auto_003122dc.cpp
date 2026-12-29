// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003efa24(uint8_t* arg0);
int32_t FUN_004a3208(uint8_t* arg0);
int32_t FUN_0049b7d0(uint32_t arg0, uint32_t arg1);
extern "C" int32_t Auto_003122dc(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003122dc");
extern "C" int32_t Auto_003122dc(uint8_t* arg0, uint8_t* arg1) {
uint32_t state = *(uint32_t*)(arg0 + 8);
int32_t done = 0;
if (state == 0) {
  *(uint32_t*)(arg0 + 0x2c) = FUN_003efa24(arg0 + 0x18);
  state = 1;
} else if (state == 1) {
  if (FUN_004a3208(arg1) != 0) {
    state = 2;
  }
} else if (state == 2) {
  if (FUN_0049b7d0(*(uint32_t*)(arg1 + 0x14), *(uint32_t*)(arg0 + 0x2c)) == 0) {
    state = 3;
  }
} else {
  done = 1;
}
*(uint32_t*)(arg0 + 8) = state;
return done;
}
