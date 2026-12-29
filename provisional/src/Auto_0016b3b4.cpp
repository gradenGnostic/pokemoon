// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* oc_get_cmd_buffer(void);
extern int32_t oc_send_sync_request(uint32_t handle);
extern uint32_t oc_ipc_header_0016b3b4;
extern "C" int32_t Auto_0016b3b4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10) __asm__("Auto_0016b3b4");
extern "C" int32_t Auto_0016b3b4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10) {
uint32_t* cmd = oc_get_cmd_buffer();
cmd[0] = oc_ipc_header_0016b3b4;
cmd[1] = arg2;
cmd[2] = arg4;
cmd[3] = arg5;
cmd[4] = arg6;
cmd[5] = arg8;
cmd[6] = arg9;
cmd[7] = arg10;
cmd[8] = (arg8 << 14) | 2;
cmd[9] = arg7;
int32_t res = oc_send_sync_request(*arg0);
if (res >= 0) {
    *arg1 = cmd[3];
    res = (int32_t)cmd[1];
}
return res;
}
