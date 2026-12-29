// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00164e90(uint32_t arg0) __asm__("Auto_00164e90");
extern "C" uint32_t Auto_00164e90(uint32_t arg0) {
void* g = *(void**)0x00164ED4;
uint32_t v = g ? *(uint32_t*)g : 0;
uint32_t tls4 = 0x20;
uint32_t t10 = arg0;
int32_t rc = svc_0x32(v);
if (rc >= 0) return tls4;
return (uint32_t)rc;
}
