// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void* arg0, uint32_t arg1);
uint32_t FUN_003e9f3c(uint32_t arg0);
extern "C" void Auto_00444ec4(void* arg0) __asm__("Auto_00444ec4");
extern "C" void Auto_00444ec4(void* arg0) {
FUN_002fe954((uint8_t*)arg0 + 4, 0x100u);
for (uint32_t i = 0; i < 0x40u; i++) {
  uint8_t* e = (uint8_t*)arg0 + 4u + i * 4u;
  e[0] = 1;
  e[2] = (uint8_t)FUN_003e9f3c(0x64u);
  e[1] = (uint8_t)FUN_003e9f3c(0x64u);
  e[3] = (uint8_t)FUN_003e9f3c(0x64u);
}
}
