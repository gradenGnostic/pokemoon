// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_001054dc(uint8_t* arg0);
extern "C" uint32_t Auto_00498b88(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00498b88");
extern "C" uint32_t Auto_00498b88(uint8_t* arg0, uint32_t arg1) {
uint8_t* v0 = FUN_001054dc(arg0);
if (arg1 < 2u) {
  v0 = v0 + arg1 * 16u;
}
return *(uint32_t*)(v0 + 4);
}
