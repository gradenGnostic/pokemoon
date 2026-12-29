// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t svc(uint32_t, uint32_t);
extern "C" uint32_t Auto_00262610(uint32_t* arg0) __asm__("Auto_00262610");
extern "C" uint32_t Auto_00262610(uint32_t* arg0) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls + 0x80;
*reinterpret_cast<uint32_t*>(r4) = 0;
uint32_t r1 = *arg0;
uint32_t r2 = *(arg0 + 1);
uint8_t* r3 = r4 + 4;
uint32_t r0 = *(arg0 + 2);
*reinterpret_cast<uint32_t*>(r4 + 0x0C) = r0;
r0 = 0;
*reinterpret_cast<uint32_t*>(r3) = r1;
*reinterpret_cast<uint32_t*>(r3 + 4) = r2;
int32_t svcResult = svc(0x32, r0);
uint32_t r1b = (uint32_t)svcResult & 0x80000000u;
uint32_t ret;
if (r1b == 0) ret = *reinterpret_cast<uint32_t*>(r4 + 4);
else ret = (uint32_t)svcResult;
return ret;
}
