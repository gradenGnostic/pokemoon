// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* oc_get_cmd_buffer(void);
extern int32_t oc_send_sync_request(uint32_t handle);
extern uint32_t oc_ipc_header_0016b234;
extern "C" int32_t Auto_0016b234(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_0016b234");
extern "C" int32_t Auto_0016b234(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) {
uint32_t* cmd = oc_get_cmd_buffer();
uint32_t* in = arg4;
cmd[0] = oc_ipc_header_0016b234;
cmd[1] = in[0];
cmd[2] = in[1];
cmd[3] = in[2];
int32_t res = oc_send_sync_request(*arg0);
if (res >= 0) {
    arg1[0] = cmd[2];
    arg1[1] = cmd[3];
    arg2[0] = cmd[4];
    arg2[1] = cmd[5];
    *arg3 = cmd[6];
    res = (int32_t)cmd[1];
}
return res;
}
