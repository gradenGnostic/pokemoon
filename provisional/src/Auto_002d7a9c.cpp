// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d7a9c(uint8_t* arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_002d7a9c");
extern "C" void Auto_002d7a9c(uint8_t* arg0, uint32_t* arg1, uint8_t arg2) {
uint32_t* o = *(uint32_t**)(arg0 + 0x94);
uint32_t* s = (uint32_t*)arg1;
uint32_t* d = (uint32_t*)((uint8_t*)o + 0x34);
d[0] = s[0];
d[1] = s[1];
d[2] = s[2];
*(uint8_t*)((uint8_t*)o + 0x40) = arg2;
}
