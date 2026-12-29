// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00178d74;
extern uint32_t* DAT_00178d78;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00178d3c() __asm__("Auto_00178d3c");
extern "C" uint32_t Auto_00178d3c() {
thread_local uint8_t tls[0x90];
uint32_t* t = (uint32_t*)tls;
t[32] = DAT_00178d74;
t[33] = 0x20;
uint32_t* g = DAT_00178d78;
uint32_t r = svc_0x32(*g);
if ((r & 0x80000000u) == 0u) return t[33];
return r;
}
