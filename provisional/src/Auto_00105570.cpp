// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t SVC_38(uint32_t* r0, uint32_t r1, uint32_t* out_r1);
extern "C" uint32_t Auto_00105570(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00105570");
extern "C" uint32_t Auto_00105570(uint32_t* arg0, uint32_t arg1) {
uint32_t out_r1 = 0;
uint32_t res = SVC_38(arg0, arg1, &out_r1);
*arg0 = out_r1;
return res;
}
