// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002fe318(uint16_t arg0, uint32_t* arg1) __asm__("Auto_002fe318");
extern "C" void Auto_002fe318(uint16_t arg0, uint32_t* arg1) {
uint32_t cur = arg1[0];
uint32_t end = arg1[1];
if (cur < end) {
  arg1[0] = cur + 2;
  *(uint16_t*)(uintptr_t)cur = arg0;
}
}
