// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_svc_0x32(uint32_t);
extern "C" uint32_t Auto_00164f7c(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00164f7c");
extern "C" uint32_t Auto_00164f7c(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
static thread_local uint32_t tls[128];
uint32_t* r4 = tls + 0x80 / 4;
*r4 = *(uint32_t*)(uintptr_t)0x00164FD0;
r4[1] = arg2;
r4[2] = *(uint32_t*)(uintptr_t)0x00164FD4;
r4[3] = arg0;
uint32_t* r5 = tls + 0x180 / 4;
uint32_t saved0 = r5[0];
uint32_t saved1 = r5[1];
r5[0] = *(uint32_t*)(uintptr_t)0x00164FD4;
r5[1] = arg1;
uint32_t r0 = *(uint32_t*)(uintptr_t)0x00164FD8;
r0 = FUN_svc_0x32(r0);
r5[0] = saved0;
r5[1] = saved1;
if ((r0 & 0x80000000u) == 0) return arg2;
return r0;
}
