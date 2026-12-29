// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049fed0(uint32_t arg0);
extern "C" uint64_t Auto_0049b9b0(uint8_t* arg0) __asm__("Auto_0049b9b0");
extern "C" uint64_t Auto_0049b9b0(uint8_t* arg0) {
uint32_t hi = FUN_0049fed0(*(uint32_t*)(arg0 + 0x10)) & 0xFF;
uint32_t lo = *(uint32_t*)(arg0 + 4);
return ((uint64_t)hi << 32) | lo;
}
