// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_tls_cmdbuf_00284770(void);
int32_t svc_32_00284770(uint32_t handle);
extern uint32_t g_002847f0;
extern "C" int32_t Auto_00284770(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00284770");
extern "C" int32_t Auto_00284770(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint32_t* cmdbuf = get_tls_cmdbuf_00284770();
cmdbuf[0] = g_002847f0;
cmdbuf[1] = arg2;
cmdbuf[2] = arg4;
cmdbuf[3] = arg5;
cmdbuf[4] = arg7;
cmdbuf[5] = 0x20;
cmdbuf[7] = (arg4 << 14) | 0x800u | 2u;
cmdbuf[8] = arg3;
cmdbuf[9] = (arg7 << 14) | 0x400u | 2u;
cmdbuf[10] = arg6;
int32_t res = svc_32_00284770(*arg0);
if (res < 0) return res;
*arg1 = cmdbuf[2];
return (int32_t)cmdbuf[1];
}
