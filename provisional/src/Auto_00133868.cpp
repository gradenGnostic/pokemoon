// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00133868(uint16_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00133868");
extern "C" uint16_t* Auto_00133868(uint16_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint16_t* p = arg0;
uint32_t r2 = *arg1;
uint32_t r3 = *arg2;
uint16_t sl = *p;
++p;
r2 += 0x10u;
uint32_t sb = 0x10u - r2;
uint32_t shifted = (sb >= 32u) ? 0u : ((uint32_t)sl << sb);
r3 |= shifted;
*arg1 = r2;
*arg2 = r3;
return p;
}
