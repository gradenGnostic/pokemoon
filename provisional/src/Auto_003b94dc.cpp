// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint64_t FUN_003b8710(void* arg0, uint32_t arg2);
extern uint32_t FUN_003bad9c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_003b94dc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003b94dc");
extern "C" uint32_t Auto_003b94dc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint64_t ret = FUN_003b8710(arg0, arg2);
uint32_t lo = (uint32_t)ret;
uint32_t hi = (uint32_t)(ret >> 32);
return FUN_003bad9c(arg0, hi, lo, hi, arg1, arg2);
}
