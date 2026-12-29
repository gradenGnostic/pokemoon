// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_0031b568(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint64_t Auto_0031b654(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0031b654");
extern "C" uint64_t Auto_0031b654(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t t = (uint32_t)arg2 + ((uint32_t)arg1 << 1) + ((uint32_t)arg3 >> 2);
uint32_t prod = (uint32_t)arg0 * t;
uint32_t ip = (uint32_t)arg4;
uint32_t mode = 5;
const uint32_t mul_const = 0x028F5C29u;
uint64_t mul = (uint64_t)mul_const * (uint64_t)prod;
uint32_t hi = (uint32_t)(mul >> 32);
uint32_t r0 = (hi + 5) & 0xFFFFu;
return FUN_0031b568(r0, ip, mode, arg3);
}
