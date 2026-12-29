// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern volatile uint32_t* get_tls(void);
extern int32_t svc_0x32(uint32_t arg0);
extern uint32_t g_ipc_cmd_00284b2c;
extern "C" int32_t Auto_00284ad0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00284ad0");
extern "C" int32_t Auto_00284ad0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
volatile uint32_t* t = get_tls();
volatile uint32_t* b = t + 0x20u;
b[0] = g_ipc_cmd_00284b2c;
b[1] = arg2;
b[2] = arg4;
b[3] = 0x20u;
b[5] = ((arg4 << 14) | 2u);
b[6] = arg3;
int32_t r = svc_0x32(*arg0);
if (r < 0) return r;
*arg1 = b[2];
return (int32_t)b[1];
}
