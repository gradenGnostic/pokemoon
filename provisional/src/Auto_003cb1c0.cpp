// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003c8ad4(void*);
extern "C" uint32_t* Auto_003cb1c0(uint32_t* arg0) __asm__("Auto_003cb1c0");
extern "C" uint32_t* Auto_003cb1c0(uint32_t* arg0) {
*arg0 = 0x0061C2E0u;
arg0[6] = 0x0061C304u;
FUN_003c8ad4(arg0 + 6);
return arg0;
}
