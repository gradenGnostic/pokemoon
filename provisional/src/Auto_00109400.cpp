// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00109400(uint32_t* arg0) __asm__("Auto_00109400");
extern "C" void Auto_00109400(uint32_t* arg0) {
uint32_t r1 = arg0[28];
uint32_t r2 = arg0[27];
uint32_t r3 = arg0[0];
uint32_t low = r1 & (~r1 + 1u);
uint32_t clz = 0u;
uint32_t x = low;
if (x == 0u) {
    clz = 32u;
} else {
    while ((x & 0x80000000u) == 0u) {
        x <<= 1;
        ++clz;
    }
}
*((uint8_t*)arg0 + 0x2a) = (uint8_t)clz;
uint32_t shift = 32u - clz;
uint32_t shifted = (shift >= 32u) ? 0u : (r1 >> shift);
arg0[20] = shifted;
arg0[21] = r2 - r3;
}
