// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t func_0x3588bc(void*, uint32_t);
uint32_t func_0x3e9f3c(uint32_t);
extern "C" void Auto_00398278(void* arg0, uint32_t* arg1, int32_t arg2, void* arg3, uint8_t* arg4) __asm__("Auto_00398278");
extern "C" void Auto_00398278(void* arg0, uint32_t* arg1, int32_t arg2, void* arg3, uint8_t* arg4) {
uint32_t v;
if (arg3 == 0) {
  v = func_0x3e9f3c(100);
} else {
  v = func_0x3588bc(arg3, 100);
}
uint8_t b = arg4[4];
if (b == 0x47 || b == 0x23 || b == 0x63) {
  arg1[1] |= 1;
} else if (b == 0x49 || b == 0x5f || b == 1) {
  arg1[1] |= 2;
} else if (b == 0x51) {
  if (arg2 == 4 || arg2 == 5 || arg2 == 10) arg1[1] |= 2;
} else if (b == 8) {
  if (arg2 == 7) arg1[1] |= 2;
} else if (b == 0x0e) {
  arg1[1] |= 4;
} else if (b == 0x38 && v < 0x43) {
  if (arg4[5] != 2) arg1[1] |= 0x10;
} else if (v >= 0x32) {
  if (b == 9) arg1[1] |= 0x40;
  else if (b == 0x16 || b == 0x33) arg1[1] |= 0x100;
  else if (b == 0x1c) arg1[1] |= 0x8;
  else if (b == 0x2a) arg1[1] |= 0x20;
  else if (b == 0x2e || b == 0x37 || b == 0x48) arg1[1] |= 0x80;
}
}
