// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t *FUN_004768e4(void *arg0, uint32_t *arg1, int32_t arg2, uint32_t arg3);
extern "C" uint32_t* Auto_00476b98(char* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00476b98");
extern "C" uint32_t* Auto_00476b98(char* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) {
uint8_t *p = (uint8_t *)arg0;
uint32_t *out = (uint32_t *)arg1;
uint32_t tail_r3 = (uint32_t)arg3;

if (p[0] != 0) {
    /* Literal pool values at 0x00476D08..0x00476D24 are required for bit-exact output. */
    const uint32_t lit_d08 = 0u;
    const uint32_t lit_d0c = 0u;
    const uint32_t lit_d10 = 0u;
    const uint32_t lit_d20 = 0u;
    const uint32_t lit_d24 = 0u;
    union { uint32_t u; float f; int32_t i; } conv;
    uint32_t r0val = 0u;
    uint32_t word;
    uint32_t sum_bits;
    uint32_t neg_bits;
    uint16_t half_lo;
    uint16_t half_hi;
    uint32_t packed;

    *out++ = lit_d08;
    *out++ = lit_d0c;
    if (arg3 != 0) {
        *out++ = 0u;
        *out++ = lit_d10;
        *out++ = 0u;
        *out++ = 0u;
    }

    conv.u = *(uint32_t *)(p + 4);
    {
        uint32_t s0bits = conv.u;
        float s0 = conv.f;
        union { uint32_t u; float f; } c1u;
        c1u.u = 0u; /* lit_d14 placeholder */
        if (s0 > c1u.f) {
            uint32_t expcheck = (s0bits << 1) >> 24;
            if (expcheck != 0xFFu) {
                union { uint32_t u; float f; int32_t i; } c2u;
                union { uint32_t u; float f; int32_t i; } scaled;
                int32_t threshold = 0; /* lit_d1c placeholder */
                c2u.u = 0u; /* lit_d18 placeholder */
                scaled.f = s0 * c2u.f;
                if (threshold > scaled.i) {
                    /* asm: vcvtgt.u32.f32 s0,s0; vmovgt r0,s0 */
                    r0val = (uint32_t)scaled.f;
                } else {
                    r0val = 0x00FFFFFFu;
                }
            }
        }
    }

    word = ((p[1] == 0) ? 1u : 0u) | ((r0val >> 1) << 1);
    *out++ = word;
    *out++ = lit_d20;

    conv.u = *(uint32_t *)(p + 0x10);
    {
        float p10 = conv.f;
        float p0c;
        union { float f; uint32_t u; } tmp;
        conv.u = *(uint32_t *)(p + 0x0C);
        p0c = conv.f;
        tmp.f = p0c + p10;
        sum_bits = tmp.u;
        tmp.f = -p0c;
        neg_bits = tmp.u;
    }

    /* f32->f16 approximation of the disassembly sequence; needs literal/encoding verification. */
    {
        uint32_t bits = sum_bits;
        uint32_t absval = bits & 0x7FFFFFFFu;
        uint32_t sign = (bits >> 31) & 1u;
        uint32_t adj;
        if (absval == 0u) {
            adj = 0u;
            half_lo = (uint16_t)(((sign << 15) | ((bits & 0x007FFFFFu) >> 13)) & 0xFFFFu);
        } else {
            adj = ((bits << 1) >> 24) - 0x70u;
            if ((int32_t)adj < 0) {
                half_lo = (uint16_t)(sign << 15);
            } else {
                uint32_t mant = (bits & 0x007FFFFFu) >> 13;
                half_lo = (uint16_t)((sign << 15) | ((adj & 0x1Fu) << 10) | (mant & 0x3FFu));
            }
        }
    }
    {
        uint32_t bits = neg_bits;
        uint32_t absval = bits & 0x7FFFFFFFu;
        uint32_t sign = (bits >> 31) & 1u;
        uint32_t adj;
        if (absval == 0u) {
            adj = 0u;
            half_hi = (uint16_t)(((sign << 15) | ((bits & 0x007FFFFFu) >> 13)) & 0xFFFFu);
        } else {
            adj = ((bits << 1) >> 24) - 0x70u;
            if ((int32_t)adj < 0) {
                half_hi = (uint16_t)(sign << 15);
            } else {
                uint32_t mant = (bits & 0x007FFFFFu) >> 13;
                half_hi = (uint16_t)((sign << 15) | ((adj & 0x1Fu) << 10) | (mant & 0x3FFu));
            }
        }
    }

    packed = (uint32_t)half_lo | ((uint32_t)half_hi << 16);
    *out++ = packed;
    *out++ = lit_d24;
    tail_r3 = packed;
}

if ((int32_t)arg2 == 0) {
    return out;
}

{
    uint32_t base = *(uint32_t *)(p + 0x14);
    void *next_ptr = (void *)((uint8_t *)(uintptr_t)base + 0x7C);
    return FUN_004768e4(next_ptr, out, 1, tail_r3);
}
}
