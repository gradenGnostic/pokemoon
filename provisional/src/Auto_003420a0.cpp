// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0341cd4(void*);
extern "C" void FUN_0342c50(uint32_t*, int32_t, uint32_t, uint32_t, double);
extern "C" void Auto_003420a0(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, double arg4) __asm__("Auto_003420a0");
extern "C" void Auto_003420a0(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, double arg4) {
uint32_t tmp[7];
tmp[0] = 0U; tmp[1] = 0U; tmp[2] = 0U; tmp[3] = 0U; tmp[4] = 0U; tmp[5] = 0U; tmp[6] = 0U;
FUN_0341cd4(&tmp[2]);
FUN_0342c50(&tmp[4], arg1, arg2, arg3, arg4);
tmp[2] = tmp[4] | tmp[2];
tmp[3] = tmp[3] | tmp[5];
*arg0 = tmp[2];
*(arg0 + 1) = tmp[3];
}
