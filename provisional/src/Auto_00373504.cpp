// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_00373544;
extern uint8_t* DAT_00373548;
void FUN_00370f0c(uint8_t*, uint8_t*);
extern "C" uint8_t* Auto_00373504(uint8_t* arg0) __asm__("Auto_00373504");
extern "C" uint8_t* Auto_00373504(uint8_t* arg0) {
uint8_t* r4 = arg0;
*(uint8_t**)r4 = DAT_00373544;
uint8_t* mgr = DAT_00373548;
uint8_t* r0 = *(uint8_t**)(r4 + 4);
uint8_t* r1 = *(uint8_t**)mgr;
if (r0 != r1) {
    if (r0 != 0) FUN_00370f0c(r0, r4);
    r0 = *(uint8_t**)mgr;
    *(uint8_t**)(r4 + 4) = r0;
}
return r4;
}
