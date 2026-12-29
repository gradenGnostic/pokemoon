// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0032db6c[];
extern int32_t FUN_00302988(uint8_t* arg0);
extern const uint8_t DAT_0032db70[];
extern "C" void Auto_0032daf8(uint32_t* arg0) __asm__("Auto_0032daf8");
extern "C" void Auto_0032daf8(uint32_t* arg0) {
uint8_t* base = DAT_0032db6c;
if (((*(uint32_t*)base) & 1u) == 0u) {
  if (FUN_00302988(base) != 0) {
    uint8_t* dst = base + 8;
    *(uint32_t*)dst = 0u;
    *(uint32_t*)(dst + 4) = 0u;
    for (uint32_t i = 0u; i < 8u; i++) {
      int8_t c = (int8_t)DAT_0032db70[i];
      if (c == 0) {
        break;
      }
      dst[i] = (uint8_t)c;
    }
  }
}
arg0[0] = *(uint32_t*)(base + 8);
arg0[1] = *(uint32_t*)(base + 12);
}
