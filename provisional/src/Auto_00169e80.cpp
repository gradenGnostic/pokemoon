// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004754d0(void*, uint32_t*, uint32_t, uint32_t);
void FUN_0016b460(void*, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00169e80(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00169e80");
extern "C" void Auto_00169e80(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t helper_stack[2];
helper_stack[0] = arg4;
helper_stack[1] = arg5;
void* tmp = FUN_004754d0(arg0, helper_stack, arg2, arg3);
void* local = tmp;
FUN_0016b460(&local, arg1, arg2, arg3, arg4, arg5);
}
