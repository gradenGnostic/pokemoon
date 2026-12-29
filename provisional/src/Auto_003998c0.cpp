// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003998c0(uint16_t* arg0, uint16_t arg1, uint16_t arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_003998c0");
extern "C" void Auto_003998c0(uint16_t* arg0, uint16_t arg1, uint16_t arg2, uint32_t* arg3, uint32_t* arg4) {
uint16_t* p = arg0;
p[0] = arg1;
p[1] = arg2;
uint32_t* s = arg3;
*(uint32_t*)((uint8_t*)p + 4) = s[0];
*(uint32_t*)((uint8_t*)p + 8) = s[1];
*(uint32_t*)((uint8_t*)p + 12) = s[2];
uint32_t* d = (uint32_t*)((uint8_t*)p + 16);
uint32_t* s2 = arg4;
d[0] = s2[0];
d[1] = s2[1];
d[2] = s2[2];
d[3] = s2[3];
}
