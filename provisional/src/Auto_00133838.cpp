// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00133838(uint32_t arg0, uint16_t* arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_00133838");
extern "C" uint32_t Auto_00133838(uint32_t arg0, uint16_t* arg1, uint32_t* arg2, uint32_t* arg3) {
uint32_t r0 = arg0;
uint16_t* p = arg1;
uint32_t r2 = *arg2;
uint32_t r3 = *arg3;
uint32_t sl = 0;
uint32_t t = r3;
if (t == 0u) {
    sl = 32u;
} else {
    while ((t & 0x80000000u) == 0u) {
        t <<= 1;
        ++sl;
    }
}
if (sl < 32u) {
    r3 <<= sl;
    r3 += r3;
}
uint32_t sb = 32u - sl;
uint32_t r6 = (sb >= 32u) ? 0u : (r3 >> sb);
uint32_t bit = (sl >= 32u) ? 0u : (1u << sl);
r6 += bit;
--r6;
if (sl < 32u) {
    r3 <<= sl;
}
int32_t r2s = (int32_t)r2;
r2s -= (int32_t)(sl << 1);
--r2s;
r2 = (uint32_t)r2s;
if ((int32_t)r2 >= 0) {
    *arg2 = r2;
    *arg3 = r3;
    return r6;
}
uint16_t sl2 = *p;
++p;
r2 += 0x10u;
uint32_t sb2 = 0x10u - r2;
uint32_t shifted = (sb2 >= 32u) ? 0u : ((uint32_t)sl2 << sb2);
r3 |= shifted;
*arg2 = r2;
*arg3 = r3;
return r6;
}
