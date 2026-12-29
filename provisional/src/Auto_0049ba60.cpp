// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ad4c4(uint32_t arg0);
extern "C" uint64_t Auto_0049ba60(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0049ba60");
extern "C" uint64_t Auto_0049ba60(uint8_t* arg0, uint32_t arg1) {
uint32_t hi = FUN_003ad4c4(arg1);
uint32_t lo = *(uint32_t*)(arg0 + 4);
return ((uint64_t)hi << 32) | lo;
}
