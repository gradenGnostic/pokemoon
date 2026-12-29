// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t G_0016AD68;
int32_t svc(uint32_t);
extern "C" int32_t Auto_0016ace0(int32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint8_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8) __asm__("Auto_0016ace0");
extern "C" int32_t Auto_0016ace0(int32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint8_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8) {
uint32_t tls[8] = {0};
uint32_t r3 = arg5;
uint32_t ip = arg6;
uint32_t r1 = arg8;
uint32_t r2 = arg7;
tls[0] = (uint32_t)G_0016AD68;
tls[3] = r1;
tls[4] = (r1 << 14) | 2;
tls[5] = r2;
tls[1] = r3;
tls[2] = ip;
int32_t r0 = (int32_t)svc(*arg0);
if (r0 < 0) return r0;
*arg1 = tls[2];
*arg2 = tls[3];
*arg3 = tls[4];
*arg4 = (uint8_t)tls[5];
return (int32_t)tls[1];
}
