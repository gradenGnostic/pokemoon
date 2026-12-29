// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t SVC_01(uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3, uint32_t r4, uint32_t* out_r1);
extern "C" uint32_t Auto_00105534(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00105534");
extern "C" uint32_t Auto_00105534(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t out_r1 = 0;
uint32_t res = SVC_01(arg4, arg1, arg2, arg3, arg5, &out_r1);
*arg0 = out_r1;
return res;
}
