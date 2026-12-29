// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_svc_0x32(uint32_t);
extern "C" uint32_t Auto_00164f24(uint32_t arg0, uint32_t arg1) __asm__("Auto_00164f24");
extern "C" uint32_t Auto_00164f24(uint32_t arg0, uint32_t arg1) {
static thread_local uint32_t tls[128];
uint32_t* r4 = tls + 0x80 / 4;
*r4 = *(uint32_t*)(uintptr_t)0x00164F70;
r4[4] = arg1;
r4[3] = 0;
r4[1] = 0x20;
r4[6] = arg0;
r4[5] = *(uint32_t*)(uintptr_t)0x00164F74;
uint32_t r0 = *(uint32_t*)(uintptr_t)0x00164F78;
r0 = FUN_svc_0x32(r0);
if ((r0 & 0x80000000u) == 0) r0 = r4[1];
return r0;
}
