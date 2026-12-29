// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_get_tls(void);
uint32_t FUN_svc_send_sync_request(uint32_t handle);
extern uint32_t DAT_0027e1f0;
extern uint32_t DAT_0027e1f4_handle;
extern "C" uint32_t Auto_0027e198(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_0027e198");
extern "C" uint32_t Auto_0027e198(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) {
uint8_t* tls = FUN_get_tls();
uint32_t* cmd = (uint32_t*)(tls + 0x80);
cmd[0] = DAT_0027e1f0;
*(uint8_t*)(cmd + 1) = arg0;
*(uint16_t*)((uint8_t*)cmd + 8) = arg1;
*(uint16_t*)((uint8_t*)cmd + 0x0C) = arg2;
*(uint16_t*)((uint8_t*)cmd + 0x10) = arg3;
*(uint16_t*)((uint8_t*)cmd + 0x14) = arg4;
uint32_t r = FUN_svc_send_sync_request(DAT_0027e1f4_handle);
if ((r & 0x80000000u) == 0) {
    return cmd[1];
}
return r;
}
