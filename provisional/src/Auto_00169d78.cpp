// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_00475488(void*, uint32_t, uint32_t, uint32_t);
void FUN_0016b1fc(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00169d78(void* arg0, uint32_t arg1) __asm__("Auto_00169d78");
extern "C" void Auto_00169d78(void* arg0, uint32_t arg1) {
uint32_t lo = *((uint32_t*)((uint8_t*)arg0 + 8));
uint32_t hi = *((uint32_t*)((uint8_t*)arg0 + 12));
uint64_t tmp = FUN_00475488(arg0, arg1, lo, hi);
void* local = (void*)(uint32_t)tmp;
uint32_t r1 = (uint32_t)(tmp >> 32);
FUN_0016b1fc(&local, r1, lo, hi, arg1);
}
