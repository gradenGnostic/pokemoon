// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00174988;
extern uint32_t *getThreadLocalStorage(void);
extern uint32_t svcSendSyncRequest(uint32_t);
extern "C" uint32_t Auto_00174950(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00174950");
extern "C" uint32_t Auto_00174950(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t *tls = getThreadLocalStorage();
uint32_t *buf = (uint32_t *)((uint8_t *)tls + 0x80);
buf[0] = DAT_00174988;
buf[4] = arg1;
buf[1] = arg2;
buf[2] = arg3;
buf[3] = 0;
{
    uint32_t r0 = svcSendSyncRequest(*arg0);
    if ((r0 & 0x80000000u) == 0) {
        r0 = buf[1];
    }
    return r0;
}
}
