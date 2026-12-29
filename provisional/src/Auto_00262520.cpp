// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t svc(uint32_t, uint32_t);
extern "C" int32_t Auto_00262520(uint8_t* arg0) __asm__("Auto_00262520");
extern "C" int32_t Auto_00262520(uint8_t* arg0) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls + 0x80;
*reinterpret_cast<uint32_t*>(r4) = 0x00280000;
uint8_t* r5 = arg0;
uint32_t r0 = 0;
int32_t svcResult = svc(0x32, r0);
uint32_t r1 = (uint32_t)svcResult & 0x80000000u;
int32_t ret;
if (r1 == 0) {
*r5 = *reinterpret_cast<uint8_t*>(r4 + 8);
ret = (int32_t)*reinterpret_cast<uint32_t*>(r4 + 4);
} else {
ret = svcResult;
}
return ret;
}
