// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t G_0016ABA8;
int32_t svc(uint32_t);
extern "C" uint32_t Auto_0016ab1c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, int32_t arg12) __asm__("Auto_0016ab1c");
extern "C" uint32_t Auto_0016ab1c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, int32_t arg12) {
uint32_t tls[16] = {0};
uint32_t r5 = arg5;
uint32_t ip = arg6;
uint32_t sl = arg4;
uint32_t r7 = arg8;
uint32_t r8 = arg9;
uint32_t fp = arg10;
uint32_t r6 = arg11;
uint32_t lr = arg12;
tls[0] = (uint32_t)G_0016ABA8;
tls[1] = arg1;
tls[2] = arg2;
tls[3] = arg3;
tls[4] = sl;
tls[5] = ip;
tls[6] = r7;
tls[7] = r8;
tls[8] = fp;
tls[9] = lr;
tls[10] = 0x400 | (ip << 14) | 2;
tls[11] = r5;
tls[12] = 0x800 | (lr << 14) | 2;
tls[13] = r6;
int32_t r0 = (int32_t)svc(*arg0);
if (r0 < 0) return (uint32_t)r0;
return tls[1];
}
