// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_0016ae38;
extern uint8_t *FUN_getThreadLocalRegion(void);
extern uint32_t FUN_svcSendSyncRequest(uint32_t arg0);
extern "C" uint32_t Auto_0016add0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8) __asm__("Auto_0016add0");
extern "C" uint32_t Auto_0016add0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8) {
uint32_t *buf = (uint32_t *)(((uint8_t *)FUN_getThreadLocalRegion()) + 0x80);
uint32_t p5 = arg4;
uint32_t p6 = arg5;
uint32_t p7 = arg6;
uint32_t p8 = arg7;
uint32_t p9 = arg8;
buf[0] = DAT_0016ae38;
buf[1] = arg2;
buf[2] = arg3;
buf[3] = p5;
buf[4] = p7;
buf[5] = p9;
buf[6] = (p7 << 4) | 0xau;
buf[7] = p6;
buf[8] = (p9 << 4) | 0xcu;
buf[9] = p8;
{
    uint32_t r = FUN_svcSendSyncRequest(*arg0);
    if ((r & 0x80000000u) == 0) {
        r = buf[1];
    }
    return r;
}
}
