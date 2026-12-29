// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_getTLS(void);
extern int32_t FUN_svcSendSyncRequest(uint32_t handle);
extern uint32_t g_unk_00284954;
extern "C" int32_t Auto_002848dc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) __asm__("Auto_002848dc");
extern "C" int32_t Auto_002848dc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) {
uint8_t* tls = FUN_getTLS();
uint8_t* cmd = tls + 0x80;
*(uint32_t*)(cmd + 0x00) = g_unk_00284954;
*(uint32_t*)(cmd + 0x04) = arg2;
*(uint32_t*)(cmd + 0x08) = arg3;
*(uint32_t*)(cmd + 0x0C) = *arg5;
uint8_t* ipc = tls + 0x180;
uint32_t saved0 = *(uint32_t*)(ipc + 0x00);
uint32_t saved1 = *(uint32_t*)(ipc + 0x04);
*(uint32_t*)(ipc + 0x04) = arg4;
*(uint32_t*)(ipc + 0x00) = ((uint32_t)(*arg5) << 14) | 2u;
int32_t res = FUN_svcSendSyncRequest(*arg0);
*(uint32_t*)(ipc + 0x00) = saved0;
*(uint32_t*)(ipc + 0x04) = saved1;
if (res < 0) return res;
*arg1 = *(uint32_t*)(cmd + 0x08);
*arg5 = *(uint32_t*)(cmd + 0x0C);
return (int32_t)*(uint32_t*)(cmd + 0x04);
}
