// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* getThreadPointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002623e8() __asm__("Auto_002623e8");
extern "C" uint32_t Auto_002623e8() {
uint32_t* tls = (uint32_t*)getThreadPointer();
tls[32] = 0x002C0000u;
uint32_t* handle = *(uint32_t**)0x00262414;
uint32_t result = svc_0x32(*handle);
if ((result & 0x80000000u) == 0u) result = tls[33];
return result;
}
