// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016b678;
extern uint32_t pk_tls[64];
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0016b644(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0016b644");
extern "C" int32_t Auto_0016b644(uint32_t* arg0, uint32_t* arg1) {
pk_tls[32]=DAT_0016b678;
uint32_t r0=*arg0;
uint32_t ret=svc_0x32(r0);
if((int32_t)ret>=0){arg1[0]=pk_tls[34]; arg1[1]=pk_tls[35]; return (int32_t)pk_tls[33];}
return (int32_t)ret;
}
