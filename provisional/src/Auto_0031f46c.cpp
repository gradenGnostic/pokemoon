// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0031f46c(const uint8_t* arg0, int16_t* arg1, int32_t arg2) __asm__("Auto_0031f46c");
extern "C" int32_t Auto_0031f46c(const uint8_t* arg0, int16_t* arg1, int32_t arg2) {
const uint8_t *in = arg0;
int16_t *out = arg1;
int32_t remaining = arg2 - 1;
int32_t count = 0;
int32_t bad = 0;
while (*in != 0 && remaining != 0) {
    uint8_t b = *in;
    if (bad != 0) {
        break;
    }
    if (b < 0x80u) {
        *out++ = (int16_t)b;
        remaining = remaining - 1;
        count = count + 1;
        in = in + 1;
    } else if ((uint8_t)(b - 0xC2u) <= 0x1Du) {
        uint8_t b2 = in[1];
        *out++ = (int16_t)(((uint32_t)b << 6) - 0x3000u + (uint32_t)b2 - 0x80u);
        in = in + 2;
        remaining = remaining - 1;
        count = count + 1;
    } else if ((uint8_t)(b - 0xE0u) <= 0x0Fu) {
        uint8_t b2 = in[1];
        uint8_t b3 = in[2];
        *out++ = (int16_t)(((uint32_t)b << 12) - 0xE0000u + ((uint32_t)b2 << 6) + (uint32_t)b3 - 0x2080u);
        in = in + 3;
        remaining = remaining - 1;
        count = count + 1;
    } else {
        bad = 1;
        in = in + 1;
    }
}
if (bad != 0) {
    arg1[0] = 0;
    return -1;
}
*out = 0;
return count + 1;
}
