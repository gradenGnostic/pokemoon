// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00178d34;
extern uint32_t* DAT_00178d38;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00178cf8(uint32_t arg0) __asm__("Auto_00178cf8");
extern "C" uint32_t Auto_00178cf8(uint32_t arg0) {
thread_local uint8_t tls[0x90];
uint32_t* t = (uint32_t*)tls;
t[32] = DAT_00178d34;
t[33] = arg0;
t[34] = 0x20;
uint32_t* g = DAT_00178d38;
uint32_t r = svc_0x32(*g);
if ((r & 0x80000000u) == 0u) return t[33];
return r;
}
