// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002669d8;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00266988(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t arg4) __asm__("Auto_00266988");
extern "C" uint32_t Auto_00266988(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t arg4) {
static thread_local uint32_t tls[64];
uint32_t* p = tls + 0x20;
p[0] = DAT_002669d8;
p[1] = (uint32_t)arg2;
*(uint8_t*)(p + 2) = arg3;
*(uint8_t*)(p + 3) = arg4;
p[5] = arg1;
p[4] = 0xAu | ((uint32_t)arg2 << 4);
uint32_t r = svc_0x32(*arg0);
if ((int32_t)r >= 0) r = p[1];
return r;
}
