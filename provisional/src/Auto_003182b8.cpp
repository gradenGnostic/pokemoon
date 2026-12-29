// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003182b8(uint16_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_003182b8");
extern "C" void Auto_003182b8(uint16_t* arg0, uint32_t arg1, int32_t arg2) {
uint16_t* base = arg0;
uint32_t count = arg1;
uint32_t r2 = (uint32_t)arg2;
uint32_t half = count >> 1;
uint32_t K = *(uint32_t*)(uintptr_t)0x003182FC;
for (uint32_t i = 0; i < half; ++i) {
  r2 = r2 * K + 0x6073;
  uint16_t old = base[i];
  base[i] = (uint16_t)(old ^ (r2 >> 16));
}
}
