// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t SVC29(uint32_t r0, uint32_t r1, uint32_t r2, uint32_t* out_r1, uint32_t* out_r2);
extern "C" uint32_t Auto_0010ef70(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0010ef70");
extern "C" uint32_t Auto_0010ef70(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t out_r1 = 0;
uint32_t out_r2 = 0;
uint32_t r0_out = SVC29((uint32_t)arg0, arg1, arg2, &out_r1, &out_r2);
arg0[0] = out_r1;
arg0[1] = out_r2;
return r0_out;
}
