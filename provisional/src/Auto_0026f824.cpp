// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0026f824(const uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026f824");
extern "C" void Auto_0026f824(const uint8_t* arg0, int32_t arg1, int32_t arg2) {
const uint8_t* obj = arg0;
auto load32 = [obj](uint32_t off) -> uint32_t {
    return static_cast<uint32_t>(obj[off]) |
           (static_cast<uint32_t>(obj[off + 1u]) << 8) |
           (static_cast<uint32_t>(obj[off + 2u]) << 16) |
           (static_cast<uint32_t>(obj[off + 3u]) << 24);
};
auto asr = [](int32_t v, int shift) -> int32_t {
    if (v >= 0) {
        return v >> shift;
    }
    const int32_t d = static_cast<int32_t>(1u << shift);
    return -(((-v) + (d - 1)) / d);
};
auto sat8 = [](int32_t v) -> uint8_t {
    if (v < 0) {
        return static_cast<uint8_t>(0);
    }
    if (v > 255) {
        return static_cast<uint8_t>(255);
    }
    return static_cast<uint8_t>(v);
};
const uint32_t out_addr = load32(0x14u);
const uint32_t initial_stride = load32(0x38u);
uint8_t* const out = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(out_addr));
const uint32_t base_pixel = static_cast<uint32_t>(arg1) +
                            static_cast<uint32_t>(arg2) * initial_stride;
for (int32_t i = 0; i < 2; ++i) {
    const int32_t base_x = arg1 + (i << 3);
    for (int32_t j = 0; j < 8; ++j) {
        const int32_t height = static_cast<int32_t>(
            static_cast<uint16_t>(obj[0x1au]) |
            (static_cast<uint16_t>(obj[0x1bu]) << 8));
        if (arg2 + j >= height) {
            break;
        }
        const uint32_t stride = load32(0x38u);
        const uint32_t row_pixel = base_pixel +
                                   stride * static_cast<uint32_t>(j) +
                                   static_cast<uint32_t>(i << 3);
        for (int32_t k = 0; k < 8; ++k) {
            const int32_t width = static_cast<int32_t>(
                static_cast<uint16_t>(obj[0x18u]) |
                (static_cast<uint16_t>(obj[0x19u]) << 8));
            if (base_x + k >= width) {
                break;
            }
            const uint32_t chroma_idx = static_cast<uint32_t>(
                (k >> 1) + (i << 2) + (j << 3));
            const uint32_t luma_idx = static_cast<uint32_t>(
                ((j + (i << 3)) << 3) + k);
            const int32_t a = static_cast<int32_t>(obj[0x380u + chroma_idx]);
            const int32_t b = static_cast<int32_t>(obj[0x3c0u + chroma_idx]);
            const int32_t y = static_cast<int32_t>(obj[0x400u + luma_idx]);
            const int32_t o0 = y + asr(a * 29033 - 0x389480, 14);
            const int32_t o1 = y + asr(a * (-11277) + b * (-23401) + 0x43fb00, 15);
            const int32_t o2 = y + asr(b * 22971 - 0x2cbd80, 14);
            uint8_t* const dst = out + static_cast<uintptr_t>(
                (row_pixel + static_cast<uint32_t>(k)) * 3u);
            dst[0] = sat8(o0);
            dst[1] = sat8(o1);
            dst[2] = sat8(o2);
        }
    }
}
}
