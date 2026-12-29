// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void svc0x25(uint32_t r0_in, uint32_t r1_in, uint32_t r2_in, uint32_t r3_in, uint32_t r4_in, uint32_t* r0_out, uint32_t* r1_out);
extern "C" uint32_t Auto_00107564(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00107564");
extern "C" uint32_t Auto_00107564(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t r0_out = 0;
uint32_t r1_out = 0;
svc0x25(arg4, arg1, arg2, arg3, arg5, &r0_out, &r1_out);
*arg0 = r1_out;
return r0_out;
}
