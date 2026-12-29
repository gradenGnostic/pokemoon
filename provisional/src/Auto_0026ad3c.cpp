// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0026ad3c(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026ad3c");
extern "C" uint32_t Auto_0026ad3c(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
auto rd16p = [&](uint8_t* p) -> uint32_t { return (uint32_t)p[0] | ((uint32_t)p[1] << 8); };
auto rd32p = [&](uint8_t* p) -> uint32_t { return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24); };
auto wr32p = [&](uint8_t* p, uint32_t v) { p[0] = (uint8_t)(v & 0xffu); p[1] = (uint8_t)((v >> 8) & 0xffu); p[2] = (uint8_t)((v >> 16) & 0xffu); p[3] = (uint8_t)((v >> 24) & 0xffu); };
uint32_t b323 = base[0x323];
uint32_t b322 = base[0x322];
uint32_t r5v = b323 << 3;
uint32_t local0 = b322 << 3;
uint32_t fpv = rd16p(base + 0x338);
uint32_t slv = rd16p(base + 0x30c);
uint32_t r8v = ((uint32_t)arg2 + 1u) * r5v;
uint32_t r7 = (fpv << 4) / slv;
uint32_t local4 = (((local0 * ((uint32_t)arg1 + 1u)) - slv) * r7) + (fpv << 4);
uint32_t r6 = 0u;
if (r5v != 0u) {
    do {
        uint32_t h33a = rd16p(base + 0x33a);
        uint32_t h30e = rd16p(base + 0x30e);
        r8v = r8v - 1u;
        r5v = r5v - 1u;
        uint32_t q = ((h33a * r8v) << 4) / h30e;
        uint32_t sl_new = (q >> 4) * rd32p(base + 0x33c);
        uint32_t x = local0;
        uint32_t y = local4;
        if (x != 0u) {
            do {
                y = y - r7;
                uint8_t* srcBase = (uint8_t*)(uintptr_t)rd32p(base + 0x334);
                uint32_t r2v = y >> 4;
                uint32_t ip = ((r2v & ~1u) + sl_new) >> 1;
                uint32_t oddPixel = r2v & 1u;
                x = x - 1u;
                uint32_t word = rd32p(srcBase + ip * 4u);
                uint32_t hi = word & 0xff00u;
                uint32_t top = word & 0xff000000u;
                uint32_t pix = oddPixel ? (word >> 16) : word;
                pix &= 0xffu;
                if ((x & 1u) != 0u) {
                    r6 = pix | hi | top;
                } else {
                    uint32_t blend = (r6 >> 1) + (hi >> 1) + (top >> 1);
                    uint32_t fp_low = r6 & 0xffu;
                    blend &= ~0xff0000u;
                    blend &= ~0xffu;
                    uint32_t combined = blend | (fp_low << 16);
                    uint8_t* dstBase = (uint8_t*)(uintptr_t)rd32p(base + 0x330);
                    uint32_t dstIndex = (x + (r5v << 4)) >> 1;
                    wr32p(dstBase + dstIndex * 4u, pix | combined);
                }
            } while (x != 0u);
        }
    } while (r5v != 0u);
}
uint32_t b323e = base[0x323];
uint32_t b322e = base[0x322];
uint32_t off = ((b323e * (uint32_t)arg2) << 7) + ((b322e * (uint32_t)arg1) << 3);
uint32_t dst330 = rd32p(base + 0x330);
wr32p(base + 0x308, dst330 - (off << 1));
uint32_t fnAddr = rd32p(base + 0x32c);
typedef uint32_t (*FnT)(void*, int32_t, int32_t);
return ((FnT)(uintptr_t)fnAddr)(arg0, arg1, arg2);
}
