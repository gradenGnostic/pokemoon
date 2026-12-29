// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_002343FC(int32_t arg0, void* arg1, uint32_t arg2);
extern "C" uint64_t Auto_00242dac(int32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00242dac");
extern "C" uint64_t Auto_00242dac(int32_t arg0, int32_t arg1, uint32_t arg2) {
uint8_t tmp[4];
uint16_t v = (uint16_t)arg2;
uint8_t b = 0;
if (v < 0x7F) {
  if (arg1 != 0) b = 0x80;
  b = (uint8_t)((b & 0x80) | (v & 0x7F));
  tmp[0] = b;
  return FUN_002343FC(arg0, (void*)tmp, 1);
}
if (arg1 != 0) b = 0x80;
b = (uint8_t)((b & 0x80) | 0x7F);
tmp[0] = b;
FUN_002343FC(arg0, (void*)tmp, 1);
return FUN_002343FC(arg0, (void*)&arg2, 2);
}
