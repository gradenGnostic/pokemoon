// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00264b2c;
extern int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00264acc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t* arg6, uint32_t* arg7) __asm__("Auto_00264acc");
extern "C" int32_t Auto_00264acc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t* arg6, uint32_t* arg7) {
uint32_t tls[64];
uint32_t* r4 = tls + 0x20;
r4[0] = DAT_00264b2c;
r4[1] = arg1;
r4[2] = arg2;
r4[3] = arg3;
r4[4] = arg5;
r4[5] = 0xcu | (arg5 << 4);
r4[6] = arg4;
int32_t ret = svc_0x32(*arg0);
if (ret < 0) return ret;
*arg6 = r4[2];
*arg7 = r4[3];
return (int32_t)r4[1];
}
