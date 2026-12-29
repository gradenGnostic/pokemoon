// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00356704(uint16_t* arg0, const uint16_t* arg1, uint32_t arg2) __asm__("Auto_00356704");
extern "C" uint32_t Auto_00356704(uint16_t* arg0, const uint16_t* arg1, uint32_t arg2) {
uint16_t *dst = (uint16_t *)arg0;
const uint16_t *src = (const uint16_t *)arg1;
uint32_t remaining = arg2;
uint32_t count = 0;
if (remaining == 0) {
    return 0;
}
while (remaining != 0) {
    uint16_t ch = *src;
    *dst = ch;
    if (ch == 0x10u) {
        uint16_t len = *(src + 1);
        uint32_t total = (uint32_t)len + 2u;
        if (remaining <= total) {
            *dst = 0;
            return count;
        }
        for (uint32_t i = 1u; i < total; ++i) {
            dst[i] = src[i];
        }
        dst += total;
        src += total;
        count += total;
        remaining -= total;
        continue;
    }
    if (ch == 0u) {
        return count;
    }
    ++dst;
    ++src;
    ++count;
    --remaining;
}
if (count != 0u) {
    --count;
    dst[-1] = 0;
}
return count;
}
