// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00271ce4(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00271ce4");
extern "C" void Auto_00271ce4(uint8_t* arg0, int32_t arg1, int32_t arg2) {
auto load_u16 = [](const uint8_t* p, uint32_t off) -> uint16_t {
    const uint8_t* q = p + off;
    return (uint16_t)((uint16_t)q[0] | ((uint16_t)q[1] << 8));
};
auto load_u32 = [](const uint8_t* p, uint32_t off) -> uint32_t {
    const uint8_t* q = p + off;
    return (uint32_t)q[0] | ((uint32_t)q[1] << 8) | ((uint32_t)q[2] << 16) | ((uint32_t)q[3] << 24);
};
auto lsl_u32 = [](int32_t v, uint32_t n) -> uint32_t {
    n &= 255u;
    if (n == 0u) return (uint32_t)v;
    if (n >= 32u) return 0u;
    return (uint32_t)v << n;
};
auto asr_s32 = [](int32_t v, uint32_t n) -> int32_t {
    n &= 255u;
    if (n == 0u) return v;
    if (n >= 32u) return (v < 0) ? -1 : 0;
    int64_t d = (int64_t)1 << n;
    int64_t vv = (int64_t)v;
    int64_t q = vv / d;
    if ((vv % d) < 0) q -= 1;
    return (int32_t)q;
};
auto sat8 = [](int32_t v) -> uint8_t {
    if (v < 0) return (uint8_t)0;
    if (v > 255) return (uint8_t)255;
    return (uint8_t)v;
};
uint32_t sh = (uint32_t)arg0[0x4d];
int32_t q2 = asr_s32(arg2, sh);
if (lsl_u32(q2, sh) != (uint32_t)arg2) return;
int32_t q1 = asr_s32(arg1, sh);
if (lsl_u32(q1, sh) != (uint32_t)arg1) return;
int32_t step = (int32_t)lsl_u32(1, sh);
uint32_t stride0 = load_u32(arg0, 0x38);
uintptr_t dest_base = (uintptr_t)load_u32(arg0, 0x14);
uint32_t base_entry = (uint32_t)q2 * stride0 + (uint32_t)q1;
int32_t t = 0;
while (true) {
    int32_t limit_t = (int32_t)load_u16(arg0, 0x1a);
    if (arg2 + t >= limit_t) return;
    int32_t t_shifted = asr_s32(t, sh);
    uint32_t stride = load_u32(arg0, 0x38);
    uint32_t rowbase = (uint32_t)t_shifted * stride;
    int32_t j = 0;
    uint32_t col = 0u;
    int32_t src_row = t * 8;
    while (true) {
        int32_t limit_a = (int32_t)load_u16(arg0, 0x18);
        if (arg1 + j >= limit_a) break;
        uint32_t src_off = (uint32_t)(src_row + j);
        int32_t x = (int32_t)arg0[0x380u + src_off];
        int32_t y = (int32_t)arg0[0x3c0u + src_off];
        int32_t z = (int32_t)arg0[0x400u + src_off];
        int32_t r = asr_s32(y * 22971 - 0x2CBD80, 14u) + z;
        int32_t g = asr_s32(x * (-11277) + y * (-23401) + 0x43FB00, 15u) + z;
        int32_t b = asr_s32(x * 29033 - 0x389480, 14u) + z;
        uint32_t out_entry = base_entry + rowbase + col;
        uint8_t* out = reinterpret_cast<uint8_t*>(dest_base + (uintptr_t)(uint32_t)(out_entry * 4u));
        out[0] = sat8(r);
        out[1] = sat8(g);
        out[2] = sat8(b);
        out[3] = (uint8_t)255;
        j += step;
        col += 1u;
        if (j >= 8) break;
    }
    t += step;
    if (t >= 8) return;
}
}
