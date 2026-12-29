// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a283c(const uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004a283c");
extern "C" uint32_t Auto_004a283c(const uint8_t* arg0, uint8_t* arg1) {
auto encode = [](uint8_t *dst, uint32_t v) -> uint32_t {
    if (v < 0x80u) {
        dst[0] = (uint8_t)v;
        return 1u;
    }
    if (v < 0x4000u) {
        dst[0] = (uint8_t)(0x80u | (v >> 7));
        dst[1] = (uint8_t)(v & 0x7fu);
        return 2u;
    }
    if (v < 0x200000u) {
        dst[0] = (uint8_t)(0x80u | (v >> 14));
        dst[1] = (uint8_t)(0x80u | ((v >> 7) & 0x7fu));
        dst[2] = (uint8_t)(v & 0x7fu);
        return 3u;
    }
    dst[0] = (uint8_t)(0x80u | (v >> 21));
    dst[1] = (uint8_t)(0x80u | ((v >> 14) & 0x7fu));
    dst[2] = (uint8_t)(0x80u | ((v >> 7) & 0x7fu));
    dst[3] = (uint8_t)(v & 0x7fu);
    return 4u;
};
uint32_t v1 = (uint32_t)arg0[4] | ((uint32_t)arg0[5] << 8) | ((uint32_t)arg0[6] << 16) | ((uint32_t)arg0[7] << 24);
uint32_t v2 = (uint32_t)arg0[8] | ((uint32_t)arg0[9] << 8) | ((uint32_t)arg0[10] << 16) | ((uint32_t)arg0[11] << 24);
uint32_t n1 = encode(arg1, v1);
uint32_t n2 = encode(arg1 + n1, v2);
return n1 + n2;
}
