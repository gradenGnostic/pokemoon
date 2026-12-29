// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_tls_00284860(void);
int32_t svc_32_00284860(uint32_t handle);
extern uint32_t g_002848d8;
extern "C" int32_t Auto_00284860(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00284860");
extern "C" int32_t Auto_00284860(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t* tls = get_tls_00284860();
uint32_t* cmdbuf = tls + 0x20;
cmdbuf[0] = g_002848d8;
cmdbuf[1] = arg3;
cmdbuf[2] = arg5;
cmdbuf[4] = arg2;
cmdbuf[3] = (arg3 << 14) | 0xC00u | 2u;
uint32_t* tls180 = tls + 0x60;
uint32_t save0 = tls180[0];
uint32_t save1 = tls180[1];
tls180[0] = (arg5 << 14) | 2u;
tls180[1] = arg4;
int32_t res = svc_32_00284860(*arg0);
tls180[0] = save0;
tls180[1] = save1;
if (res < 0) return res;
*arg1 = cmdbuf[2];
return (int32_t)cmdbuf[1];
}
