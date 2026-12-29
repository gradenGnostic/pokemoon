// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_get_tls(void);
uint32_t FUN_svc_send_sync_request(uint32_t handle);
extern uint32_t DAT_0027c758;
extern uint32_t DAT_0027c75c_handle;
extern "C" uint32_t Auto_0027c6fc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0027c6fc");
extern "C" uint32_t Auto_0027c6fc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* tls = FUN_get_tls();
uint32_t* cmd = (uint32_t*)(tls + 0x80);
cmd[0] = DAT_0027c758;
cmd[1] = arg1;
cmd[2] = arg3;
cmd[3] = (arg1 << 14) | 2u;
cmd[4] = arg0;
cmd[5] = 0x800u | (arg3 << 14) | 2u;
cmd[6] = arg2;
uint32_t r = FUN_svc_send_sync_request(DAT_0027c75c_handle);
if ((r & 0x80000000u) == 0) {
    return cmd[1];
}
return r;
}
