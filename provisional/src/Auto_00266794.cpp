// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002667c8;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00266794(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00266794");
extern "C" uint32_t Auto_00266794(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
static thread_local uint32_t tls[64];
uint32_t* p = tls + 0x20;
p[0] = DAT_002667c8;
p[1] = arg1;
p[2] = arg2;
p[3] = 0x20;
uint32_t r = svc_0x32(*arg0);
if ((int32_t)r >= 0) r = p[1];
return r;
}
