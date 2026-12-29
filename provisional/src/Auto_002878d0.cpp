// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_getTLS(void);
extern int32_t FUN_svcSendSyncRequest(uint32_t handle);
extern uint32_t g_unk_0028793c;
extern uint32_t* g_ptr_00287940;
extern "C" uint32_t Auto_002878d0(uint32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002878d0");
extern "C" uint32_t Auto_002878d0(uint32_t arg0, uint32_t arg1, int32_t arg2) {
uint8_t* tls = FUN_getTLS();
uint8_t* cmd = tls + 0x80;
*(uint32_t*)(cmd + 0x00) = g_unk_0028793c;
*(uint32_t*)(cmd + 0x0C) = arg1;
*(uint32_t*)(cmd + 0x04) = (uint32_t)arg2;
*(uint32_t*)(cmd + 0x08) = 0x400u | (((uint32_t)arg2 * 3u) << 16) | 2u;
uint8_t* ipc = tls + 0x180;
uint32_t saved0 = *(uint32_t*)(ipc + 0x00);
uint32_t saved1 = *(uint32_t*)(ipc + 0x04);
*(uint32_t*)(ipc + 0x04) = arg0;
*(uint32_t*)(ipc + 0x00) = (((uint32_t)arg2 << 17)) | 2u;
int32_t res = FUN_svcSendSyncRequest(*g_ptr_00287940);
*(uint32_t*)(ipc + 0x00) = saved0;
*(uint32_t*)(ipc + 0x04) = saved1;
if (res >= 0) return *(uint32_t*)(cmd + 0x04);
return (uint32_t)res;
}
