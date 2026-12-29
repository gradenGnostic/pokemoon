// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00175d90(uint32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t FUN_00175910(uint32_t arg0, int32_t arg1, int32_t arg2);
void FUN_003b4638(uint32_t* arg0);
void FUN_003b45a0(uint32_t* arg0);
extern "C" uint32_t Auto_003b46c4(uint32_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_003b46c4");
extern "C" uint32_t Auto_003b46c4(uint32_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t tmp[2];
uint32_t ok;
uint32_t v;
uint32_t total32;
int64_t val64;
int64_t bound64;

ok = FUN_00175d90(arg1, arg2, arg3, arg4, arg5, arg6);
if (ok == 0u) {
    return 0u;
}
v = FUN_00175910(arg1, arg2, arg3);
total32 = arg6 + (uint32_t)((uint32_t)arg4 * 60u);
total32 = arg5 + (uint32_t)(total32 * 60u);
val64 = (int64_t)(int32_t)total32 + (int64_t)(int32_t)v * (int64_t)(int32_t)0x88888889u;

FUN_003b4638(tmp);
bound64 = (int64_t)(((uint64_t)tmp[1] << 32) | (uint64_t)tmp[0]);
if (val64 < bound64) {
    FUN_003b4638(tmp);
    arg0[0] = tmp[0];
    arg0[1] = tmp[1];
} else {
    FUN_003b45a0(tmp);
    bound64 = (int64_t)(((uint64_t)tmp[1] << 32) | (uint64_t)tmp[0]);
    if (bound64 >= val64) {
        arg0[0] = (uint32_t)((uint64_t)val64);
        arg0[1] = (uint32_t)(((uint64_t)val64) >> 32);
    } else {
        FUN_003b45a0(tmp);
        arg0[0] = tmp[0];
        arg0[1] = tmp[1];
    }
}
return 1u;
}
