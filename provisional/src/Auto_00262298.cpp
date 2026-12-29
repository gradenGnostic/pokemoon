// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t svc(uint32_t, uint32_t);
extern "C" uint32_t Auto_00262298(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_00262298");
extern "C" uint32_t Auto_00262298(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls + 0x80;
*reinterpret_cast<uint32_t*>(r4) = 0;
uint8_t* lr = r4 + 4;
*reinterpret_cast<uint32_t*>(lr) = arg1;
*reinterpret_cast<uint32_t*>(lr + 4) = arg2;
*reinterpret_cast<uint16_t*>(r4 + 0x0C) = arg3;
*reinterpret_cast<uint16_t*>(r4 + 0x10) = arg4;
*reinterpret_cast<uint32_t*>(r4 + 0x18) = arg0;
*reinterpret_cast<uint32_t*>(r4 + 0x14) = 0;
uint32_t r0 = 0;
int32_t svcResult = svc(0x32, r0);
uint32_t r1 = (uint32_t)svcResult & 0x80000000u;
uint32_t ret;
if (r1 == 0) ret = *reinterpret_cast<uint32_t*>(r4 + 4);
else ret = (uint32_t)svcResult;
return ret;
}
