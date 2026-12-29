// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_001e82e4(int32_t, int32_t);
extern "C" void FUN_00179480(void*, void*);
extern "C" void Auto_002212d8(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_002212d8");
extern "C" void Auto_002212d8(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
void* __t = FUN_001e82e4(arg1, 0); uint32_t __local = arg3; FUN_00179480(arg0, __t ? __t : &__local);
}
