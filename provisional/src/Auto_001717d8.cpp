// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sys_0x23(uint32_t handle);
extern "C" uint32_t* Auto_001717d8(uint32_t* arg0) __asm__("Auto_001717d8");
extern "C" uint32_t* Auto_001717d8(uint32_t* arg0) {
uint32_t h = *arg0;
if (h != 0) {
    sys_0x23(h);
    *arg0 = 0;
}
return arg0;
}
