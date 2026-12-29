// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004754d0(void*, uint32_t*, uint32_t, uint32_t);
void FUN_0016b514(void*, uint32_t*, uint32_t, uint32_t, uint32_t, int32_t);
extern "C" void Auto_00169f40(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_00169f40");
extern "C" void Auto_00169f40(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
void* tmp = FUN_004754d0(arg0, arg1, arg2, arg3);
void* local = tmp;
FUN_0016b514(&local, arg1, arg2, arg3, arg4, arg5);
}
