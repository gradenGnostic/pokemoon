// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016b2d4;
extern uint32_t pk_tls[64];
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0016b2a0(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0016b2a0");
extern "C" uint32_t Auto_0016b2a0(uint32_t* arg0, uint32_t arg1) {
pk_tls[32]=DAT_0016b2d4;
pk_tls[33]=arg1;
pk_tls[34]=0x20;
uint32_t r0=*arg0;
uint32_t ret=svc_0x32(r0);
if((int32_t)ret>=0) ret=pk_tls[33];
return ret;
}
