// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002712b4(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002712b4");
extern "C" void Auto_002712b4(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = static_cast<uint8_t*>(arg0);
uint8_t* dst_base = *reinterpret_cast<uint8_t* const*>(p + 0x14);
const int32_t stride = *reinterpret_cast<const int32_t*>(p + 0x38);
const int32_t width = static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(p + 0x18));
const int32_t height = static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(p + 0x1a));
int32_t i;
int32_t j;
int32_t k;
for (i = 0; i < 2; ++i) {
    for (j = 0; j < 8; ++j) {
        if (arg2 + j >= height) {
            break;
        }
        for (k = 0; k < 8; ++k) {
            if (arg1 + i * 8 + k >= width) {
                break;
            }
            const int32_t ab_index = j * 8 + i * 4 + (k >> 1);
            const int32_t c_index = (j + i * 8) * 8 + k;
            const int32_t a = static_cast<int32_t>(p[0x380 + ab_index]);
            const int32_t b = static_cast<int32_t>(p[0x3c0 + ab_index]);
            const int32_t c = static_cast<int32_t>(p[0x400 + c_index]);
            int32_t blue = c + ((a * 29033 - 0x389480) >> 14);
            int32_t green = c + ((a * (-11277) + b * (-23401) + 0x43fb00) >> 15);
            int32_t red = c + ((b * 22971 - 0x2cbd80) >> 14);
            if (blue < 0) {
                blue = 0;
            } else if (blue > 255) {
                blue = 255;
            }
            if (green < 0) {
                green = 0;
            } else if (green > 255) {
                green = 255;
            }
            if (red < 0) {
                red = 0;
            } else if (red > 255) {
                red = 255;
            }
            uint8_t* dst = dst_base + (arg1 + arg2 * stride + stride * j + i * 8 + k) * 4;
            dst[0] = 0xff;
            dst[1] = static_cast<uint8_t>(blue);
            dst[2] = static_cast<uint8_t>(green);
            dst[3] = static_cast<uint8_t>(red);
        }
    }
}
}
