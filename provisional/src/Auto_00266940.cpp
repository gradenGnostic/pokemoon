// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00266984;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00266940(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t arg5, uint8_t arg6) __asm__("Auto_00266940");
extern "C" uint32_t Auto_00266940(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t arg5, uint8_t arg6) {
static thread_local uint32_t tls[64];
uint32_t* p = tls + 0x20;
p[0] = DAT_00266984;
p[3] = arg4;
p[1] = arg2;
p[2] = arg3;
*(uint16_t*)(p + 4) = arg5;
*(uint8_t*)(p + 5) = arg6;
uint32_t r = svc_0x32(*arg0);
if ((int32_t)r >= 0) r = p[1];
return r;
}
