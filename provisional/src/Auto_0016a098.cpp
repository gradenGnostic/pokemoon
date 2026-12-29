// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004754d0(int32_t, uint32_t*);
void FUN_0016b5f8(uint32_t*, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0016a098(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016a098");
extern "C" void Auto_0016a098(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t __tmp[2] = { arg4, arg5 };
uint32_t __r = FUN_004754d0(arg0, __tmp);
uint32_t __local = __r;
FUN_0016b5f8(&__local, arg1, arg2, arg3, arg4, arg5);
}
