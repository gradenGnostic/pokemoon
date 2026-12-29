// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_thread_local_region(void);
extern int32_t arm_svc_0x32(uint32_t arg0);
extern uint32_t g_literal_0028476C;
extern "C" int32_t Auto_00284704(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00284704");
extern "C" int32_t Auto_00284704(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* tls = arm_get_thread_local_region();
uint32_t* cmd = (uint32_t*)(tls + 0x80);
cmd[0] = g_literal_0028476C;
cmd[1] = arg2;
cmd[2] = arg4;
cmd[3] = 0x20;
uint32_t* tls180 = (uint32_t*)(arm_get_thread_local_region() + 0x180);
uint32_t saved0 = tls180[0];
uint32_t saved1 = tls180[1];
tls180[0] = (arg4 << 14) | 2u;
tls180[1] = arg3;
int32_t res = arm_svc_0x32(*arg0);
tls180[0] = saved0;
tls180[1] = saved1;
if (res < 0) return res;
*arg1 = cmd[2];
return (int32_t)cmd[1];
}
