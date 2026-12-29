// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t SVC37(uint32_t r0, uint32_t r1, uint32_t* out_r1);
extern "C" uint32_t Auto_0010ef98(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0010ef98");
extern "C" uint32_t Auto_0010ef98(uint32_t* arg0, uint32_t arg1) {
uint32_t out_r1 = 0;
uint32_t r0_out = SVC37((uint32_t)arg0, arg1, &out_r1);
*arg0 = out_r1;
return r0_out;
}
