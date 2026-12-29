// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00164ed8(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00164ed8");
extern "C" int32_t Auto_00164ed8(uint32_t arg0, uint8_t* arg1) {
void* g = *(void**)0x00164F20;
uint32_t v = g ? *(uint32_t*)g : 0;
uint32_t tls4 = arg0;
uint8_t tls8 = 0x20;
int32_t rc = svc_0x32(v);
if (rc < 0) return rc;
*arg1 = tls8;
return (int32_t)tls4;
}
