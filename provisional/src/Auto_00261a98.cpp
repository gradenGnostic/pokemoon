// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void SVC_23(uint32_t handle);
extern "C" uint32_t* Auto_00261a98(uint32_t* arg0) __asm__("Auto_00261a98");
extern "C" uint32_t* Auto_00261a98(uint32_t* arg0) {
if (*arg0 != 0) {
    SVC_23(*arg0);
    *arg0 = 0;
}
return arg0;
}
