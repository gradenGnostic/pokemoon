// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* getThreadPointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002614e8(uint32_t* arg0) __asm__("Auto_002614e8");
extern "C" uint32_t Auto_002614e8(uint32_t* arg0) {
uint32_t* tls = (uint32_t*)getThreadPointer();
tls[32] = 0x00080000u;
uint32_t result = svc_0x32(*arg0);
if ((result & 0x80000000u) == 0u) result = tls[33];
return result;
}
