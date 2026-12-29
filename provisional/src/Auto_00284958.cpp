// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_thread_local_region(void);
extern int32_t arm_svc_0x32(uint32_t arg0);
extern uint32_t g_literal_002849F8;
extern "C" int32_t Auto_00284958(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00284958");
extern "C" int32_t Auto_00284958(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint8_t* tls = arm_get_thread_local_region();
uint32_t* cmd = (uint32_t*)(tls + 0x80);
cmd[0] = g_literal_002849F8;
cmd[1] = arg2;
cmd[2] = *arg4;
cmd[3] = arg5;
cmd[4] = arg7;
cmd[5] = 0x20;
uint32_t* tls180 = (uint32_t*)(arm_get_thread_local_region() + 0x180);
uint32_t saved0 = tls180[0];
uint32_t saved1 = tls180[1];
uint32_t saved2 = tls180[2];
uint32_t saved3 = tls180[3];
tls180[0] = (*arg4 << 14) | 2u;
tls180[1] = arg3;
tls180[2] = (arg7 << 14) | 2u;
tls180[3] = arg6;
int32_t res = arm_svc_0x32(*arg0);
tls180[0] = saved0;
tls180[1] = saved1;
tls180[2] = saved2;
tls180[3] = saved3;
if (res < 0) return res;
*arg1 = cmd[2];
*arg4 = cmd[3];
return (int32_t)cmd[1];
}
