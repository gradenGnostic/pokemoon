// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0053b2a8(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0053b2a8");
extern "C" void Auto_0053b2a8(uint32_t* arg0, uint32_t arg1) {
uint32_t *s = arg0;
uint32_t seed = arg1;
s[0] = seed;
uint32_t prev = (uint32_t)(1812433253u * (seed ^ (seed >> 30)) + 1u);
s[1] = prev;
uint32_t *p = s;
uint32_t i = 2u;
uint32_t cnt = 311u;
for (;;) {
    uint32_t x = p[1];
    cnt = cnt - 1u;
    uint32_t v1 = (uint32_t)(1812433253u * (x ^ (x >> 30)) + i);
    i = i + 1u;
    p = p + 2;
    p[0] = v1;
    uint32_t v2 = (uint32_t)(1812433253u * (v1 ^ (v1 >> 30)) + i);
    i = i + 1u;
    p[1] = v2;
    if (cnt == 0u) {
        break;
    }
}
s[624] = 0x270u;
const uint32_t *table = (const uint32_t *)(uintptr_t)(*(const uint32_t *)((uintptr_t)0x0053B3E8u));
uint32_t t0 = table[0];
uint32_t t1 = table[1];
uint32_t t2 = table[2];
uint32_t t3 = table[3];
uint32_t v = (t0 & s[0]) ^ (t1 & s[1]) ^ (t2 & s[2]) ^ (t3 & s[3]);
int32_t shift = 16;
while (shift > 0) {
    v = (uint32_t)(v ^ (uint32_t)((int32_t)v >> shift));
    shift = shift >> 1;
}
if ((v & 1u) == 0u) {
    for (uint32_t w = 0u; w < 4u; w++) {
        uint32_t tw = table[w];
        uint32_t bit = 1u;
        for (uint32_t b = 0u; b < 32u; b++) {
            if ((tw & bit) != 0u) {
                s[w] = s[w] ^ bit;
                return;
            }
            bit = bit << 1;
        }
    }
}
}
