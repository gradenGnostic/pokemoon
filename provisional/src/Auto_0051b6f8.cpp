// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0051b6f8(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0051b6f8");
extern "C" void Auto_0051b6f8(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t* buf = arg0;
int32_t mode = arg2;
int32_t width = arg3;
int32_t i = 0;
int32_t sign_off = 0;
if (mode != 0) {
    uint32_t v = arg1;
    do {
        uint32_t d = v & 0xFu;
        uint8_t c = (uint8_t)(d + 0x30u);
        if (c > 0x39u) {
            c = (uint8_t)(c + 7u);
        }
        buf[i] = c;
        i++;
        v >>= 4;
    } while (v != 0u);
} else {
    int32_t uv = (int32_t)arg1;
    if (uv < 0) {
        buf[0] = (uint8_t)0x2Du;
        i = 1;
        sign_off = 1;
        uv = (int32_t)(0u - (uint32_t)uv);
    }
    {
        int32_t q = uv;
        do {
            int32_t digit = q % 10;
            buf[i] = (uint8_t)(digit + 0x30);
            i++;
            q = q / 10;
        } while (q != 0);
    }
}
{
    int32_t pad = width - i;
    if (pad > 0) {
        int32_t j;
        for (j = 0; j < pad; j++) {
            buf[i + j] = (uint8_t)0x20u;
        }
        i += pad;
    }
}
buf[i] = 0;
{
    int32_t lo = 0;
    int32_t hi = i - sign_off - 1;
    uint8_t* p = buf + sign_off;
    while (hi > lo) {
        uint8_t t = p[lo];
        p[lo] = p[hi];
        p[hi] = t;
        lo++;
        hi--;
    }
}
}
