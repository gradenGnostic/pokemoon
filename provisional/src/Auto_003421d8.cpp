// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0341cd4(void*);
extern "C" void FUN_0342118(uint32_t*, int32_t, uint32_t, uint32_t, float);
extern "C" uint32_t FUN_0497ad4(void*);
extern "C" void FUN_0342c50(uint32_t*, int32_t, uint32_t, uint32_t, double);
extern "C" void Auto_003421d8(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8) __asm__("Auto_003421d8");
extern "C" void Auto_003421d8(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8) {
uint32_t tmp[9];
tmp[0] = 0U; tmp[1] = 0U; tmp[2] = 0U; tmp[3] = 0U; tmp[4] = 0U; tmp[5] = 0U; tmp[6] = 0U; tmp[7] = 0U; tmp[8] = 0U;
float s17 = *reinterpret_cast<float*>(&arg4);
uint32_t r8 = arg5;
uint32_t sb = arg6;
float s18 = *reinterpret_cast<float*>(&arg7);
float s16 = *reinterpret_cast<float*>(&arg8);
FUN_0341cd4(&tmp[2]);
float stackFloat = s18;
FUN_0342118(&tmp[4], arg1, r8, sb, stackFloat);
tmp[2] = tmp[4] | tmp[2];
tmp[3] = tmp[3] | tmp[5];
uint32_t cond = FUN_0497ad4(&tmp[2]);
if (cond != 0U) {
    FUN_0341cd4(&tmp[4]);
    uint64_t bits = ((uint64_t)*reinterpret_cast<uint32_t*>(&s16) << 32) | *reinterpret_cast<uint32_t*>(&s17);
    double d = *reinterpret_cast<double*>(&bits);
    FUN_0342c50(&tmp[6], arg1, arg2, arg3, d);
    tmp[4] = tmp[6] | tmp[4];
    tmp[5] = tmp[5] | tmp[7];
    tmp[2] = tmp[2] | tmp[4];
    tmp[3] = tmp[3] | tmp[5];
}
*arg0 = tmp[2];
*(arg0 + 1) = tmp[3];
}
