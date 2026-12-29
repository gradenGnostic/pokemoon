// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00268aa0;
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00268a4c(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint32_t* arg4) __asm__("Auto_00268a4c");
extern "C" int32_t Auto_00268a4c(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint32_t* arg4) {
static thread_local uint8_t tls[256];
uint32_t* t = (uint32_t*)(tls + 0x80);
t[0] = DAT_00268aa0;
t[1] = (uint32_t)arg2;
*(uint8_t*)(t + 2) = arg3;
t[3] = ((uint32_t)arg2 << 4) | 10u;
t[4] = arg1;
uint32_t res = svc_0x32(*arg0);
if ((res & 0x80000000u) == 0u) {
  *arg4 = t[2];
  res = t[1];
}
return (int32_t)res;
}
