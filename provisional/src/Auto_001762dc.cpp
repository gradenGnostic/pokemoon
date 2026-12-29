// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void svc_0x23(uint32_t arg0);
extern "C" uint32_t* Auto_001762dc(uint32_t* arg0) __asm__("Auto_001762dc");
extern "C" uint32_t* Auto_001762dc(uint32_t* arg0) {
uint32_t* p = (uint32_t*)arg0;
if (p[0] != 0u) {
    svc_0x23(p[0]);
    p[0] = 0u;
}
return (uint32_t*)arg0;
}
