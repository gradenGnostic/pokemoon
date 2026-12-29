// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0031b3d4(uint32_t arg0, uint32_t arg1) __asm__("Auto_0031b3d4");
extern "C" uint32_t Auto_0031b3d4(uint32_t arg0, uint32_t arg1) {
uint32_t v1 = (uint32_t)arg0;
uint32_t v2 = (uint32_t)arg1;
uint32_t f1 = ((uint16_t)v1) ^ (v1 >> 16);
uint32_t fold = f1 ^ (v2 >> 16) ^ (uint16_t)v2;
if (fold < 0x10) {
    uint32_t r4 = v2 ^ 0x10000000u;
    uint16_t t0 = (uint16_t)r4;
    uint32_t t1 = f1 ^ (r4 >> 16);
    uint32_t chk = (uint32_t)t0 ^ t1;
    if (chk < 0x10) {
        return r4;
    }
    return r4;
}
return v2;
}
