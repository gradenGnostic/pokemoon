// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern uint32_t DAT_00264c08;
extern "C" int32_t Auto_00264ba4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint8_t arg4, uint32_t* arg5, uint8_t* arg6) __asm__("Auto_00264ba4");
extern "C" int32_t Auto_00264ba4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint8_t arg4, uint32_t* arg5, uint8_t* arg6) {
uint8_t tls[32];
uint8_t* r4 = tls;
*(uint32_t*)r4 = DAT_00264c08;
*(uint32_t*)(r4 + 4) = (uint32_t)arg2;
*(uint8_t*)(r4 + 8) = arg4;
uint32_t combined = ((uint32_t)arg2 << 4) | 0xAu;
*(uint32_t*)(r4 + 0x10) = arg1;
*(uint32_t*)(r4 + 0xC) = combined;
int32_t res = svc_0x32(*(uint32_t*)arg0);
if (res < 0) return res;
*arg3 = *(uint8_t*)(r4 + 8);
*arg5 = *(uint32_t*)(r4 + 0xC);
*arg6 = *(uint8_t*)(r4 + 0x10);
return (int32_t)*(uint32_t*)(r4 + 4);
}
