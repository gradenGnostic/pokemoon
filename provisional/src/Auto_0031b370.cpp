// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0031b370(uint32_t arg0, uint32_t arg1) __asm__("Auto_0031b370");
extern "C" uint32_t Auto_0031b370(uint32_t arg0, uint32_t arg1) {
uint32_t p1 = (uint32_t)arg0;
uint32_t p2 = (uint32_t)arg1;
uint32_t f1 = ((uint16_t)p1) ^ (p1 >> 16);
uint32_t chk = ((uint16_t)p2) ^ f1 ^ (p2 >> 16);
if (chk < 0x10) {
    return p2;
}
uint32_t lo = (uint16_t)p2;
uint32_t mix = f1 ^ lo;
uint32_t r4 = lo | (mix << 16);
uint32_t v0 = (uint16_t)r4;
uint32_t v1 = f1 ^ (r4 >> 16);
uint32_t chk2 = v0 ^ v1;
if (chk2 < 0x10) {
    return r4;
}
return r4;
}
