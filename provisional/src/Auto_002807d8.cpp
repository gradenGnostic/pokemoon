// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_002807d8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002807d8");
extern "C" uint8_t* Auto_002807d8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
if (arg1 < arg2) return (uint8_t*)0xE0E01BEE;
uint32_t len = arg1 - arg2;
for (uint32_t i = len; i-- > 0; ) arg0[i + arg2] = arg0[i];
for (uint32_t i = 0; i < arg2; ++i) arg0[i] = 0;
return (uint8_t*)0;
}
