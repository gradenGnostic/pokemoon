// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0026f998(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026f998");
extern "C" void Auto_0026f998(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint8_t* out = *reinterpret_cast<uint8_t**>(base + 0x14);
int32_t stride = *reinterpret_cast<int32_t*>(base + 0x38);
int32_t width = static_cast<int32_t>(*reinterpret_cast<uint16_t*>(base + 0x18));
int32_t height = static_cast<int32_t>(*reinterpret_cast<uint16_t*>(base + 0x1a));
uint8_t* origin = out + (arg1 + arg2 * stride) * 3;
for (int32_t i = 0; i < 2; ++i) {
    int32_t block_x = arg1 + i * 8;
    for (int32_t j = 0; j < 8; ++j) {
        if (arg2 + j >= height) {
            break;
        }
        int32_t luma_base = (j + i * 8) * 8;
        int32_t pixel_base = stride * j + i * 8;
        for (int32_t k = 0; k < 8; ++k) {
            if (block_x + k >= width) {
                break;
            }
            int32_t chroma_index = (k >> 1) + i * 4 + j * 8;
            int32_t cb = static_cast<int32_t>(base[0x380 + chroma_index]);
            int32_t cr = static_cast<int32_t>(base[0x3c0 + chroma_index]);
            int32_t y = static_cast<int32_t>(base[0x400 + luma_base + k]);
            int32_t rv = cr * 0x59BB - 0x2CBD80;
            int32_t rshift = rv / 0x4000;
            if (rv < 0 && (rv % 0x4000) != 0) {
                --rshift;
            }
            int32_t r = y + rshift;
            int32_t gv = cb * (-0x2C0D) + cr * (-0x5B69) + 0x43FB00;
            int32_t gshift = gv / 0x8000;
            if (gv < 0 && (gv % 0x8000) != 0) {
                --gshift;
            }
            int32_t g = y + gshift;
            int32_t bv = cb * 0x7169 - 0x389480;
            int32_t bshift = bv / 0x4000;
            if (bv < 0 && (bv % 0x4000) != 0) {
                --bshift;
            }
            int32_t b = y + bshift;
            if (r < 0) r = 0; else if (r > 255) r = 255;
            if (g < 0) g = 0; else if (g > 255) g = 255;
            if (b < 0) b = 0; else if (b > 255) b = 255;
            uint8_t* dest = origin + (pixel_base + k) * 3;
            dest[0] = static_cast<uint8_t>(r);
            dest[1] = static_cast<uint8_t>(g);
            dest[2] = static_cast<uint8_t>(b);
        }
    }
}
}
