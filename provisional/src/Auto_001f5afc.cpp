// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001f5afc(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001f5afc");
extern "C" uint32_t Auto_001f5afc(uint32_t* arg0, uint32_t arg1) {
if (arg1 == 0u) {
    return 0u;
}
uint32_t *p = arg0;
if (p[624] >= 0x270u) {
    if (p[624] == 0x271u) {
        p[0] = 5489u;
        p[624] = 1u;
        while (p[624] < 0x270u) {
            uint32_t i = p[624];
            p[i] = p[i - 1u] * 0x6C078965u;
            p[624] = i + 1u;
        }
    }
    for (uint32_t i = 0u; i < 0xE3u; ++i) {
        uint32_t y = (p[i] & 0x80000000u) | (p[i + 1u] & 0x7FFFFFFFu);
        p[i] = p[i + 0x18Du] ^ p[625u + (y & 1u)] ^ (y >> 1);
    }
    for (uint32_t i = 0xE3u; i < 0x26Fu; ++i) {
        uint32_t y = (p[i] & 0x80000000u) | (p[i + 1u] & 0x7FFFFFFFu);
        p[i] = p[i - 0xE3u] ^ p[625u + (y & 1u)] ^ (y >> 1);
    }
    uint32_t y = (p[0x26Fu] & 0x80000000u) | (p[0] & 0x7FFFFFFFu);
    p[0x26Fu] = p[0x18Cu] ^ p[625u + (y & 1u)] ^ (y >> 1);
    p[624] = 0u;
}
uint32_t idx = p[624];
p[624] = idx + 1u;
uint32_t y = p[idx];
y ^= y >> 11;
y ^= (y << 7) & 0x9D2C5680u;
y ^= (y << 15) & 0xEFC60000u;
y ^= y >> 18;
return y % arg1;
}
