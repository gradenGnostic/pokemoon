// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a02e4(uint32_t*);
void FUN_003b090c(uint32_t*, uint32_t);
extern "C" void Auto_003b08bc(void* arg0, int32_t arg1) __asm__("Auto_003b08bc");
extern "C" void Auto_003b08bc(void* arg0, int32_t arg1) {
uint32_t* r4 = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(arg0) + 0xc);
uint32_t r0 = FUN_004a02e4(r4);
if (arg1 != 0) {
  *(reinterpret_cast<uint32_t*>(r4) + 1) = 5;
  uint32_t r1 = (r0 & 0xffu) | 0x80u;
  FUN_003b090c(r4, r1);
} else {
  *(reinterpret_cast<uint32_t*>(r4) + 1) = 4;
  uint32_t r1 = r0 & 0x7fu;
  FUN_003b090c(r4, r1);
}
}
