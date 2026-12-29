// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_get_tls(void);
extern int32_t svc_32(uint32_t arg0);
extern uint32_t g_0027c6f4;
extern uint32_t* g_0027c6f8_p;
extern "C" int32_t Auto_0027c670(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5, uint32_t* arg6) __asm__("Auto_0027c670");
extern "C" int32_t Auto_0027c670(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5, uint32_t* arg6) {
uint8_t* tls = sub_get_tls();
uint8_t* buf = tls + 0x80;
*(uint32_t*)(buf + 0) = g_0027c6f4;
*(uint32_t*)(buf + 4) = arg1;
*(uint32_t*)(buf + 8) = arg4;
uint8_t* tls2 = sub_get_tls();
uint8_t* slot = tls2 + 0x180;
uint32_t old0 = *(uint32_t*)(slot + 0);
uint32_t old1 = *(uint32_t*)(slot + 4);
*(uint32_t*)(slot + 0) = (arg4 << 14) | 2;
*(uint32_t*)(slot + 4) = arg3;
int32_t res = svc_32(*g_0027c6f8_p);
*(uint32_t*)(slot + 0) = old0;
*(uint32_t*)(slot + 4) = old1;
if (res < 0) return res;
*arg0 = *(uint32_t*)(buf + 8);
*arg2 = *(uint32_t*)(buf + 0xC);
*arg5 = *(uint32_t*)(buf + 0x10);
*arg6 = *(uint32_t*)(buf + 0x18);
return (int32_t)(*(uint32_t*)(buf + 4));
}
