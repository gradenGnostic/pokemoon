// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern volatile uint32_t* get_tls(void);
extern int32_t svc_0x32(uint32_t arg0);
extern uint32_t g_ipc_cmd_00284bb8;
extern "C" int32_t Auto_00284b30(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00284b30");
extern "C" int32_t Auto_00284b30(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
volatile uint32_t* t = get_tls();
volatile uint32_t* b = t + 0x20u;
b[0] = g_ipc_cmd_00284bb8;
b[1] = arg4;
b[2] = arg5;
b[3] = 0x20u;
uint32_t n = arg4 * 12u;
b[5] = (0x2800u | (n << 14) | 2u);
b[6] = arg2;
volatile uint32_t* s = t + 0x60u;
uint32_t saved0 = s[0];
uint32_t saved1 = s[1];
s[0] = ((n << 14) | 2u);
s[1] = arg3;
int32_t r = svc_0x32(*arg0);
s[0] = saved0;
s[1] = saved1;
if (r < 0) return r;
*arg1 = b[2];
return (int32_t)b[1];
}
