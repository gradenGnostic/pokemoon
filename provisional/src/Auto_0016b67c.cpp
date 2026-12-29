// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_0016b6a8;
int32_t svc_0x32(uint32_t, uint32_t*);
extern "C" uint32_t Auto_0016b67c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016b67c");
extern "C" uint32_t Auto_0016b67c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1;
uint32_t cmd[3];
cmd[0] = DAT_0016b6a8;
cmd[1] = arg2;
cmd[2] = arg3;
uint32_t handle = *arg0;
int32_t rc = svc_0x32(handle, cmd);
if (rc >= 0) {
    return cmd[1];
}
return (uint32_t)rc;
}
