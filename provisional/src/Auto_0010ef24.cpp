// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t SVC1E(uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3, uint32_t* out_r1);
extern "C" uint32_t Auto_0010ef24(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0010ef24");
extern "C" uint32_t Auto_0010ef24(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t out_r1 = 0;
uint32_t r0_out = SVC1E(arg4, arg1, arg2, arg3, &out_r1);
*arg0 = out_r1;
return r0_out;
}
