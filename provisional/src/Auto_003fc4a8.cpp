// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003fc4a8(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_003fc4a8");
extern "C" void Auto_003fc4a8(uint8_t* arg0, const uint8_t* arg1) {
*(uint32_t*)(arg0 + 0) = *(const uint32_t*)(arg1 + 0);
*(uint32_t*)(arg0 + 4) = *(const uint32_t*)(arg1 + 4);
*(uint32_t*)(arg0 + 8) = *(const uint32_t*)(arg1 + 8);
*(uint32_t*)(arg0 + 12) = *(const uint32_t*)(arg1 + 12);
arg0[16] = arg1[16];
}
