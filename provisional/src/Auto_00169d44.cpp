// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00475488(void*, uint32_t*, uint32_t, uint32_t);
void FUN_0016b170(void*, uint32_t*, uint32_t, uint32_t);
extern "C" void Auto_00169d44(void* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00169d44");
extern "C" void Auto_00169d44(void* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
uint32_t lo = *((uint32_t*)((uint8_t*)arg0 + 8));
uint32_t hi = *((uint32_t*)((uint8_t*)arg0 + 12));
void* tmp = FUN_00475488(arg0, arg1, lo, hi);
void* local = tmp;
FUN_0016b170(&local, arg1, lo, hi);
}
