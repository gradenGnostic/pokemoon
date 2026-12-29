// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d7ab8(const uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002d7ab8");
extern "C" void Auto_002d7ab8(const uint8_t* arg0, uint8_t* arg1) {
*(uint32_t*)(arg1 + 0) = 0;
*(uint32_t*)(arg1 + 4) = 0;
*(uint32_t*)(arg1 + 8) = 0;
arg1[0] = 0;
arg1[1] = (uint8_t)(*(const uint16_t*)(arg0 + 0x4C));
arg1[2] = 1;
*(uint16_t*)(arg1 + 8) = *(const uint16_t*)(arg0 + 0x46);
}
