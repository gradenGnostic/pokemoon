// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003b7714(int32_t arg0, int32_t arg1, int16_t* arg2, uint32_t arg3, uint32_t arg4);
extern "C" uint32_t Auto_003b7bc0(int32_t arg0, int32_t arg1, int16_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_003b7bc0");
extern "C" uint32_t Auto_003b7bc0(int32_t arg0, int32_t arg1, int16_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t s = arg3 & 0xffu;
uint32_t m = (s >= 32u) ? 0u : ((uint32_t)1u << s);
return FUN_003b7714(arg0, arg1, arg2, m & 0xffu, arg4);
}
