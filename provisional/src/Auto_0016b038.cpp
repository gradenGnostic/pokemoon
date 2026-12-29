// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0000B0D4;
extern int32_t svc_0x00000032(uint32_t);
extern "C" int32_t Auto_0016b038(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t arg10, uint32_t arg11) __asm__("Auto_0016b038");
extern "C" int32_t Auto_0016b038(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t arg10, uint32_t arg11) {
uint8_t *tp = (uint8_t *)__builtin_thread_pointer();
uint32_t *g_tls = (uint32_t *)(tp + 0x80);
g_tls[0] = g_0000B0D4;
g_tls[1] = arg2;
g_tls[2] = arg3;
g_tls[3] = arg4;
g_tls[4] = (uint32_t)arg6;
g_tls[5] = arg7;
g_tls[6] = (uint32_t)arg9;
g_tls[7] = arg10;
g_tls[8] = arg11;
g_tls[9] = 0x800U | ((uint32_t)arg6 << 14) | 2U;
g_tls[10] = arg5;
g_tls[11] = ((uint32_t)arg9 << 14) | 2U;
g_tls[12] = arg8;
int32_t r0 = svc_0x00000032(*arg0);
if (r0 >= 0) {
    *arg1 = g_tls[3];
    return (int32_t)g_tls[1];
}
return r0;
}
