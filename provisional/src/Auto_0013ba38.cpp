// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013b8b4(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3);
uint32_t FUN_0013b784(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern "C" uint32_t Auto_0013ba38(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0013ba38");
extern "C" uint32_t Auto_0013ba38(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t v0 = FUN_0013b8b4(arg0, arg1, arg2, arg3);
return FUN_0013b784(v0, arg0, arg1, arg2, arg3);
}
