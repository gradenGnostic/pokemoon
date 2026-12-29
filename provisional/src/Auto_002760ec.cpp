// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002760ec(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002760ec");
extern "C" void Auto_002760ec(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *base = (uint8_t *)arg0;
const uint32_t *lit = (const uint32_t *)(uintptr_t)0x00276234U;
const uint8_t *tbl = (const uint8_t *)(uintptr_t)lit[0];
int32_t c238 = (int32_t)(int16_t)(uint16_t)lit[1];
int32_t c23c = (int32_t)(int16_t)(uint16_t)lit[2];
int32_t c240 = (int32_t)(int16_t)(uint16_t)lit[3];
int32_t c244 = (int32_t)(int16_t)(uint16_t)lit[4];
uint32_t stride = *(uint32_t *)(base + 0x38);
uint32_t outBase = *(uint32_t *)(base + 0x14);
uint16_t *dst0 = (uint16_t *)(uintptr_t)(outBase + ((stride * (uint32_t)arg2) << 1) + ((uint32_t)arg1 << 4));
int32_t limitY = (int32_t)*(uint16_t *)(base + 0x1A);
int32_t limitX = (int32_t)*(uint16_t *)(base + 0x18);
auto usat = [](int32_t val, int bits) -> uint32_t {
    uint32_t maxv = (uint32_t)((1U << bits) - 1U);
    if (val < 0) return 0U;
    if ((uint32_t)val > maxv) return maxv;
    return (uint32_t)val;
};
for (int32_t block = 0; block < 2; block++) {
    int32_t colBase = (int32_t)arg1 + (block << 3);
    for (int32_t y = 0; y < 8; y++) {
        if ((int32_t)arg2 + y >= limitY) break;
        int32_t r4 = (y + (block << 3)) << 3;
        uint32_t local1 = (uint32_t)tbl[(uint32_t)y << 3] + ((uint32_t)block << 6);
        for (int32_t x = 0; x < 8; x++) {
            if (colBase + x >= limitX) break;
            int32_t ipix = (x >> 1) + (block << 2) + (y << 3);
            uint8_t v380 = base[0x380 + ipix];
            uint8_t v3c0 = base[0x3C0 + ipix];
            int32_t sbv = (int32_t)(int16_t)v3c0 * c238;
            int32_t r6v = (int32_t)(int16_t)v3c0 * c240;
            int32_t slv = (int32_t)(int16_t)v380 * c23c;
            uint8_t v400 = base[0x400 + r4];
            sbv = sbv - 0x2C8000;
            r6v = r6v + slv;
            int32_t r5v = (int32_t)(int16_t)v380 * c244;
            sbv = sbv - 0x3D80;
            int32_t gbase = (int32_t)v400 + (sbv >> 14);
            r6v = r6v + 0x430000;
            int32_t bbase = r5v - 0x388000;
            r6v = r6v + 0x00FB00;
            bbase = bbase - 0x1480;
            uint32_t rout = usat(gbase >> 3, 5);
            uint32_t gout = usat(((int32_t)v400 + (r6v >> 15)) >> 2, 6);
            uint32_t bout = usat(((int32_t)v400 + (bbase >> 14)) >> 3, 5);
            uint16_t *dst = dst0 + (local1 + (uint32_t)tbl[x]);
            *dst = (uint16_t)((rout << 11) | (gout << 5) | bout);
            r4 = r4 + 1;
        }
    }
}
}
