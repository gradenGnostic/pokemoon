// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00344118(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00344118");
extern "C" uint32_t Auto_00344118(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) {
const uint8_t* src = reinterpret_cast<const uint8_t*>(arg0);
uint8_t* dst = reinterpret_cast<uint8_t*>(arg1);
const uint32_t* ctx = arg3;
struct Recursor {
    uint32_t run(const uint8_t* s, uint8_t* d, int32_t n, const uint32_t* c) const {
        uint32_t k = 1u;
        uint32_t fmt = c[0];
        if (fmt == 0x6752u) {
            k = 4u;
        } else if (fmt == 0x6754u) {
            k = 3u;
        } else if (fmt == 0x6758u) {
            k = 2u;
        }
        if (n == 1) {
            for (uint32_t i = 0u; i < k; ++i) {
                d[i] = s[i];
            }
        } else {
            int32_t h = n >> 1;
            uint32_t uh = static_cast<uint32_t>(h);
            uint32_t q = k * uh * uh;
            if (c[7] != 0u) {
                run(s, d + c[5] * k * uh, h, c);
                run(s + q, d + k * (c[5] * uh + uh), h, c);
                run(s + 2u * q, d, h, c);
                run(s + 3u * q, d + k * uh, h, c);
            } else {
                run(s, d, h, c);
                run(s + q, d + k * uh, h, c);
                run(s + 2u * q, d + c[5] * k * uh, h, c);
                run(s + 3u * q, d + k * (c[5] * uh + uh), h, c);
            }
        }
        return 1u;
    }
};
Recursor rec;
return rec.run(src, dst, arg2, ctx);
}
