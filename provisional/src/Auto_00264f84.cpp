// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern uint32_t DAT_00264ff4;
extern "C" int32_t Auto_00264f84(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t* arg10, uint32_t* arg11) __asm__("Auto_00264f84");
extern "C" int32_t Auto_00264f84(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t* arg10, uint32_t* arg11) {
uint8_t tls[64];
uint8_t* r4 = tls;
*(uint32_t*)(r4 + 0) = DAT_00264ff4;
*(uint32_t*)(r4 + 4) = arg2;
*(uint32_t*)(r4 + 8) = arg3;
*(uint32_t*)(r4 + 0xC) = arg4;
*(uint32_t*)(r4 + 0x10) = arg6;
*(uint32_t*)(r4 + 0x14) = arg7;
*(uint32_t*)(r4 + 0x18) = (uint32_t)arg9;
*(uint32_t*)(r4 + 0x1C) = ((uint32_t)arg9 << 4) | 0xCu;
*(uint32_t*)(r4 + 0x20) = arg8;
int32_t res = svc_0x32(*(uint32_t*)arg0);
if (res < 0) return res;
*arg10 = *(uint32_t*)(r4 + 8);
*arg11 = *(uint32_t*)(r4 + 0xC);
return (int32_t)*(uint32_t*)(r4 + 4);
}
