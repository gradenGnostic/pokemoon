// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00306a2c(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_00496d88(void *arg0, void *arg1);
extern void FUN_00497af0(uint32_t *arg0, uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00306bbc(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3, void *arg4, uint32_t arg5);
extern uint32_t FUN_00306b74(void *arg0);
extern "C" uint32_t Auto_0015ec08(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4) __asm__("Auto_0015ec08");
extern "C" uint32_t Auto_0015ec08(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4) {
uint32_t local10 = 0;
uint32_t local8[2];
uint32_t r;
FUN_00306a2c(arg2, arg0, 0, 0xff);
local10 = 0;
r = FUN_00496d88(arg1, arg2);
FUN_00497af0(local8, r, &local10, arg3, 0);
if (local10 != 0) {
    local8[0] = 4;
    local8[1] = 0xff;
    FUN_00306bbc(arg2, arg3, arg4, local10, arg0, 0);
}
return FUN_00306b74(arg2);
}
