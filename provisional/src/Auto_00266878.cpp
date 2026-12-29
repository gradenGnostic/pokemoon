// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002668c8;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00266878(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00266878");
extern "C" uint32_t Auto_00266878(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) {
static thread_local uint32_t tls[64];
uint32_t* p = tls + 0x20;
p[0] = DAT_002668c8;
p[1] = arg1;
*(uint8_t*)(p + 2) = arg2;
p[3] = (uint32_t)arg4;
uint32_t cmd = 0xCu | ((uint32_t)arg4 << 4);
p[4] = cmd;
p[5] = arg3;
uint32_t r = svc_0x32(*arg0);
if ((int32_t)r >= 0) r = p[1];
return r;
}
