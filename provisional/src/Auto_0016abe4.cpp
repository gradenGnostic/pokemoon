// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_thread_local_cmdbuf(void);
int32_t svc_send_sync_request(uint32_t handle);
extern const uint32_t k_cmd_header_0016ABE4;
extern const uint32_t k_cmd_header_0016B598;
extern const uint32_t k_cmd_header_0016AD6C;
extern "C" int32_t Auto_0016abe4(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016abe4");
extern "C" int32_t Auto_0016abe4(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t* cmdbuf = get_thread_local_cmdbuf();
cmdbuf[0] = k_cmd_header_0016ABE4;
cmdbuf[1] = arg2;
cmdbuf[2] = arg3;
cmdbuf[3] = arg5;
cmdbuf[4] = (arg5 << 14) | 2u;
cmdbuf[5] = arg4;
int32_t result = svc_send_sync_request(*arg0);
if (result < 0) {
    return result;
}
arg1[0] = cmdbuf[2];
arg1[1] = cmdbuf[3];
return (int32_t)cmdbuf[1];
}
