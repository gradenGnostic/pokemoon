// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002d94f4(uint32_t arg0, uint32_t arg1, const void* arg2);
extern "C" uint32_t Auto_002df3bc(const uint8_t* arg0, const uint32_t* arg1) __asm__("Auto_002df3bc");
extern "C" uint32_t Auto_002df3bc(const uint8_t* arg0, const uint32_t* arg1) {
uint32_t tmp[3];
tmp[0] = arg1[0];
tmp[1] = arg1[1];
tmp[2] = arg1[2];
return FUN_002d94f4(*(const uint32_t*)(arg0 + 0), *(const uint32_t*)(arg0 + 0x20), (const void*)tmp);
}
