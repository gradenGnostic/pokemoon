// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002cdf60(void* arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_002cdf60");
extern "C" void Auto_002cdf60(void* arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) {
uint8_t* p = (uint8_t*)arg0;
*(uint16_t*)(p + 0x14) = arg1;
*(uint16_t*)(p + 0x16) = arg2;
*(uint16_t*)(p + 0x18) = arg3;
*(uint16_t*)(p + 0x1a) = arg4;
}
