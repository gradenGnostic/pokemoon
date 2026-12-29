// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_cmd_header_0016b598;
uint8_t *get_thread_local_region(void);
int32_t svc_0x32(int32_t handle);
extern "C" int32_t Auto_0016b598(const int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0016b598");
extern "C" int32_t Auto_0016b598(const int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t *buf = (uint32_t *)((uint8_t *)get_thread_local_region() + 0x80);
buf[0] = g_cmd_header_0016b598;
buf[3] = (uint32_t)arg5;
buf[1] = (uint32_t)arg2;
buf[2] = (uint32_t)arg3;
buf[4] = (uint32_t)arg6;
buf[5] = 10u | ((uint32_t)arg5 << 4);
buf[6] = (uint32_t)arg4;
int32_t result = svc_0x32(*(const int32_t *)arg0);
if (result < 0) return result;
*arg1 = buf[2];
return (int32_t)buf[1];
}
