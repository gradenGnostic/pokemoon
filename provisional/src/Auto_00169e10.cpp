// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_004754d0(void*, uint32_t, uint32_t, uint32_t);
void FUN_0016b67c(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00169e10(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00169e10");
extern "C" void Auto_00169e10(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint64_t tmp = FUN_004754d0(arg0, arg1, arg2, arg3);
void* local = (void*)(uint32_t)tmp;
uint32_t r1 = (uint32_t)(tmp >> 32);
FUN_0016b67c(&local, r1, arg2, arg3);
}
