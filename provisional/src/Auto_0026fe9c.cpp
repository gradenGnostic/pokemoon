// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0026fe9c(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026fe9c");
extern "C" void Auto_0026fe9c(uint8_t* arg0, int32_t arg1, int32_t arg2) {
const uint8_t shift = arg0[0x4d];
const int32_t scale = 1 << shift;

const int32_t sy = arg2 >> shift;
if (sy * scale != arg2) return;
const int32_t sx = arg1 >> shift;
if (sx * scale != arg1) return;

const uint32_t initialStride =
    static_cast<uint32_t>(arg0[0x38]) |
    (static_cast<uint32_t>(arg0[0x39]) << 8) |
    (static_cast<uint32_t>(arg0[0x3a]) << 16) |
    (static_cast<uint32_t>(arg0[0x3b]) << 24);

const uint32_t destBits =
    static_cast<uint32_t>(arg0[0x14]) |
    (static_cast<uint32_t>(arg0[0x15]) << 8) |
    (static_cast<uint32_t>(arg0[0x16]) << 16) |
    (static_cast<uint32_t>(arg0[0x17]) << 24);
uint8_t* const destBase =
    reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(destBits));

const uint32_t startIndex =
    static_cast<uint32_t>(sy) * initialStride + static_cast<uint32_t>(sx);
uint8_t* const origin =
    destBase + static_cast<uintptr_t>(startIndex * 3u);

for (int32_t dy = 0; dy < 8; dy += scale) {
    const uint16_t height = static_cast<uint16_t>(
        static_cast<uint16_t>(arg0[0x1a]) |
        (static_cast<uint16_t>(arg0[0x1b]) << 8));
    if (arg2 + dy >= static_cast<int32_t>(height)) return;

    const uint32_t stride =
        static_cast<uint32_t>(arg0[0x38]) |
        (static_cast<uint32_t>(arg0[0x39]) << 8) |
        (static_cast<uint32_t>(arg0[0x3a]) << 16) |
        (static_cast<uint32_t>(arg0[0x3b]) << 24);

    const uint32_t rowPart =
        static_cast<uint32_t>(dy >> shift) * stride;
    int32_t sourceIndex = dy * 8;
    uint32_t outRowIndex = rowPart;

    for (int32_t dx = 0; dx < 8; dx += scale) {
        const uint16_t width = static_cast<uint16_t>(
            static_cast<uint16_t>(arg0[0x18]) |
            (static_cast<uint16_t>(arg0[0x19]) << 8));
        if (arg1 + dx >= static_cast<int32_t>(width)) break;

        const int32_t a = arg0[0x380 + sourceIndex];
        const int32_t b = arg0[0x3c0 + sourceIndex];
        const int32_t d = arg0[0x400 + sourceIndex];

        const int32_t v0 = d + ((a * 29033 - 0x389480) >> 14);
        const int32_t v1 =
            d + ((a * (-11277) + b * (-23401) + 0x43FB00) >> 15);
        const int32_t v2 = d + ((b * 22971 - 0x2CBD80) >> 14);

        uint8_t* const out =
            origin + static_cast<uintptr_t>(outRowIndex * 3u);
        out[0] = static_cast<uint8_t>(
            v0 < 0 ? 0 : (v0 > 255 ? 255 : v0));
        out[1] = static_cast<uint8_t>(
            v1 < 0 ? 0 : (v1 > 255 ? 255 : v1));
        out[2] = static_cast<uint8_t>(
            v2 < 0 ? 0 : (v2 > 255 ? 255 : v2));

        sourceIndex += scale;
        outRowIndex += 1u;
    }
}
}
