// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00306a2c(uint32_t, int32_t*, uint32_t, uint32_t);
extern void FUN_00306bbc(uint32_t, uint32_t, uint32_t, int32_t, int32_t*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_00306ae4(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_00306ae4");
extern "C" uint32_t Auto_00306ae4(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
FUN_00306a2c(arg2, arg0, 0, 0xff);
if (arg5 != 0) {
    FUN_00306bbc(arg2, arg3, arg4, arg5, arg0, 0, 4, 0xff);
}
return arg2;
}
