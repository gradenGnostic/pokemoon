// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001754cc(void* arg0);
extern "C" void Auto_00174af8(uint8_t* arg0) __asm__("Auto_00174af8");
extern "C" void Auto_00174af8(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0x54) = 0;
if (*(uint32_t*)(arg0 + 0x18) != 0) {
  FUN_001754cc(arg0 + 0x18);
  *(uint32_t*)(arg0 + 0x18) = 0;
}
}
