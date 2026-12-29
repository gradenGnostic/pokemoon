// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00273188(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00273188");
extern "C" void Auto_00273188(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
auto load_u32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
auto load_u16 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) | (static_cast<uint32_t>(p[1]) << 8);
};
auto asr = [](int32_t v, int s) -> int32_t {
    uint32_t d = static_cast<uint32_t>(1) << s;
    if (v >= 0) {
        return v / static_cast<int32_t>(d);
    }
    return -static_cast<int32_t>((static_cast<uint32_t>(-v) + d - 1u) / d);
};
auto usat = [](int32_t v, int32_t maxv) -> int32_t {
    if (v < 0) return 0;
    if (v > maxv) return maxv;
    return v;
};

int32_t stride = static_cast<int32_t>(load_u32(self + 0x38));
uintptr_t base = static_cast<uintptr_t>(load_u32(self + 0x14));
uint32_t width = load_u16(self + 0x18);
uint32_t height = load_u16(self + 0x1a);
uintptr_t dst_base = base + static_cast<uintptr_t>(2 * (arg1 + stride * arg2));

for (int32_t r3 = 0; r3 < 2; ++r3) {
    for (int32_t k = 0; k < 8; ++k) {
        if (arg2 + r3 * 8 + k >= static_cast<int32_t>(height)) {
            break;
        }
        int32_t row = r3 * 8 + k;
        int32_t dst_row = stride * row;
        int32_t luma_row = row * 8;
        for (int32_t j = 0; j < 8; ++j) {
            if (arg1 + j >= static_cast<int32_t>(width)) {
                break;
            }
            int32_t chroma_idx = r3 * 32 + (k >> 1) * 8 + j;
            uint8_t cr = self[0x3c0 + chroma_idx];
            uint8_t cb = self[0x380 + chroma_idx];
            int32_t y = static_cast<int32_t>(self[0x400 + luma_row + j]);

            int32_t sb = static_cast<int32_t>(cr) * 22971;
            int32_t sl = static_cast<int32_t>(cb) * (-11277);
            int32_t r7 = static_cast<int32_t>(cr) * (-23401);
            int32_t r6 = static_cast<int32_t>(cb) * 29033;

            int32_t green_sum = sl + r7;
            int32_t red_term = sb - 0x2cbd80;
            int32_t blue_term = r6 - 0x389480;
            int32_t green_term = green_sum + 0x43fb00;

            int32_t red_val = y + asr(red_term, 14);
            int32_t blue_val = y + asr(blue_term, 14);
            int32_t green_val = y + asr(green_term, 15);

            int32_t red5 = usat(asr(red_val, 3), 31);
            int32_t green6 = usat(asr(green_val, 2), 63);
            int32_t blue5 = usat(asr(blue_val, 3), 31);

            uint16_t pixel = static_cast<uint16_t>((red5 << 11) | (green6 << 5) | blue5);
            uint8_t* dp = reinterpret_cast<uint8_t*>(dst_base + static_cast<uintptr_t>(2 * (dst_row + j)));
            dp[0] = static_cast<uint8_t>(pixel & 0xff);
            dp[1] = static_cast<uint8_t>((pixel >> 8) & 0xff);
        }
    }
}
}
