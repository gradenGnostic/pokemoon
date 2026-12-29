// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0026f544(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026f544");
extern "C" void Auto_0026f544(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = *reinterpret_cast<uint8_t* const*>(arg0 + 0x14);
uint32_t strideBits = (uint32_t)arg0[0x38] | ((uint32_t)arg0[0x39] << 8) | ((uint32_t)arg0[0x3a] << 16) | ((uint32_t)arg0[0x3b] << 24);
int32_t stride = (int32_t)strideBits;
int32_t width = (int32_t)((uint32_t)arg0[0x18] | ((uint32_t)arg0[0x19] << 8));
int32_t height = (int32_t)((uint32_t)arg0[0x1a] | ((uint32_t)arg0[0x1b] << 8));
uint8_t* dst = base + (arg1 + arg2 * stride) * 3;
auto asr = [](int32_t v, int32_t n) -> int32_t {
    return (v >= 0) ? (v >> n) : -(((-v) + ((1 << n) - 1)) >> n);
};
auto sat8 = [](int32_t v) -> uint8_t {
    return (v < 0) ? (uint8_t)0 : ((v > 255) ? (uint8_t)255 : (uint8_t)v);
};
for (int32_t a = 0; a < 2; ++a) {
    int32_t rowBase = arg2 + (a << 3);
    for (int32_t b = 0; b < 8; ++b) {
        if (rowBase + b >= height) {
            break;
        }
        int32_t coord = (a << 3) + b;
        for (int32_t x = 0; x < 8; ++x) {
            if (arg1 + x >= width) {
                break;
            }
            int32_t chromaIndex = (a << 5) + ((b >> 1) << 3) + x;
            int32_t u = (int32_t)arg0[0x380 + chromaIndex];
            int32_t v = (int32_t)arg0[0x3c0 + chromaIndex];
            int32_t y = (int32_t)arg0[0x400 + (coord << 3) + x];
            uint8_t* out = dst + (coord * stride + x) * 3;
            int32_t c0 = y + asr((u - 128) * 29033 + 8192, 14);
            int32_t c1 = y + asr((128 - u) * 11277 + (128 - v) * 23401 + 16384, 15);
            int32_t c2 = y + asr((v - 128) * 22971 + 8192, 14);
            out[0] = sat8(c0);
            out[1] = sat8(c1);
            out[2] = sat8(c2);
        }
    }
}
}
