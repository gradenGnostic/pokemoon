// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001087e0;
extern uint32_t *DAT_001087e4;
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0010875c(void* arg0, uint32_t arg1, void* arg2, void* arg3, int32_t arg4, void* arg5, void* arg6) __asm__("Auto_0010875c");
extern "C" int32_t Auto_0010875c(void* arg0, uint32_t arg1, void* arg2, void* arg3, int32_t arg4, void* arg5, void* arg6) {
uint32_t tls[128];
for (int32_t i = 0; i < 128; ++i) tls[i] = 0;
tls[0x80 / 4] = DAT_001087e0;
tls[0x84 / 4] = arg1;
tls[0x88 / 4] = (uint32_t)arg4;
uint32_t old0 = tls[0x180 / 4];
uint32_t old1 = tls[0x184 / 4];
tls[0x180 / 4] = ((uint32_t)arg4 << 14) | 2u;
tls[0x184 / 4] = (uint32_t)(uintptr_t)arg3;
uint32_t res = svc_0x32(*DAT_001087e4);
tls[0x180 / 4] = old0;
tls[0x184 / 4] = old1;
if ((int32_t)res < 0) return (int32_t)res;
*(uint32_t*)arg0 = tls[0x88 / 4];
*(uint32_t*)arg2 = tls[0x8c / 4];
*(uint32_t*)arg5 = tls[0x90 / 4];
*(uint32_t*)arg6 = tls[0x98 / 4];
return (int32_t)arg1;
}
