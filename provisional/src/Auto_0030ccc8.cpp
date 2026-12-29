// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030cea8(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0030ccc8(uint8_t* arg0) __asm__("Auto_0030ccc8");
extern "C" uint32_t Auto_0030ccc8(uint8_t* arg0) {
uint8_t b = *(arg0 + 0x1F);
if ((b != 5) && (b != 0)) {
  return 0;
}
if (*(arg0 + 0x1C) != 0) {
  return 0;
}
*(arg0 + 0x1C) = 1;
*(arg0 + 0x1D) = 0;
*(arg0 + 0x1E) = 0;
FUN_0030cea8(arg0, 1);
return 1;
}
