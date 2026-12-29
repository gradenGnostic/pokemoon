// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002692c0(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002692c0");
extern "C" uint32_t Auto_002692c0(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint32_t ip=arg0+7; uint32_t r4=arg1+7; uint32_t r3=0; uint32_t r0=arg0; uint32_t r1=arg1; if(arg2<9){ switch(arg2){ case 0: r0=(arg0+1)&~1u; r3=2; break; case 1: r3=2; break; case 2: r3=2; r0=ip&~7u; r1=r4&~7u; break; case 3: r3=3; break; case 4: r3=3; r0=ip&~7u; r1=r4&~7u; break; case 5: r3=4; break; case 6: r3=4; r0=ip&~7u; r1=r4&~7u; break; case 7: r3=3; break; case 8: r3=4; break; } } return (uint32_t)((uint64_t)r3*r0);
}
