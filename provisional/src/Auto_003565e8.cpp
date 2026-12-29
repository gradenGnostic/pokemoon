// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003565e8(uint16_t* arg0, const uint16_t* arg1) __asm__("_ZN4gfl23str7StrCopyEPwPKw");
extern "C" uint32_t Auto_003565e8(uint16_t* arg0, const uint16_t* arg1) {
uint16_t *dst = arg0;
const uint16_t *src = arg1;
uint32_t count = 0u;
for (;;) {
    uint16_t ch = *src;
    *dst = ch;
    if (ch == (uint16_t)0x10u) {
        uint32_t total = (uint32_t)(*(src + 1)) + 2u;
        count += total;
        for (uint32_t i = 1u; i <= total; ++i) {
            dst[i] = src[i];
        }
        dst += total;
        src += total;
    }
    ch = *dst;
    if (ch == (uint16_t)0u) {
        return count;
    }
    count += 1u;
    dst += 1;
    src += 1;
    if (count >= 0x800u) {
        *dst = (uint16_t)0u;
        count -= 1u;
        return count;
    }
}
}
