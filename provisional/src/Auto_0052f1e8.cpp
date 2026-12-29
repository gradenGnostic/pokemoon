// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0052f1e8(const void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0052f1e8");
extern "C" uint32_t Auto_0052f1e8(const void* arg0, void* arg1, int32_t arg2) {
const uint8_t *a0 = (const uint8_t *)arg0;
uint32_t p4v = (uint32_t)a0[4] | ((uint32_t)a0[5] << 8) | ((uint32_t)a0[6] << 16) | ((uint32_t)a0[7] << 24);
const uint8_t *p4 = (const uint8_t *)(uintptr_t)p4v;
uint32_t infov = (uint32_t)p4[0x14] | ((uint32_t)p4[0x15] << 8) | ((uint32_t)p4[0x16] << 16) | ((uint32_t)p4[0x17] << 24);
const uint8_t *info = (const uint8_t *)(uintptr_t)infov;
uint8_t f18 = info[0x18];
uint8_t f19 = info[0x19];
uint8_t f1a = info[0x1a];
uint32_t count = (uint32_t)f19 * (uint32_t)f1a;
if (arg1 == 0) {
    return count;
}
{
    uint32_t baseOff = (uint32_t)a0[0x0c] | ((uint32_t)a0[0x0d] << 8) | ((uint32_t)a0[0x0e] << 16) | ((uint32_t)a0[0x0f] << 24);
    uint8_t *srcBase = (uint8_t *)(uintptr_t)(baseOff + (uint32_t)f18);
    uint8_t *dst;
    const uint8_t *src;
    if (arg2 != 0) {
        dst = (uint8_t *)arg1;
        src = srcBase;
    } else {
        dst = srcBase;
        src = (const uint8_t *)arg1;
    }
    if (f1a == 1) {
        uint32_t i;
        for (i = 0; i < count; i++) {
            dst[i] = src[i];
        }
    } else if (f1a == 4) {
        uint32_t n = count + 3u;
        if (n > 3u) {
            const uint8_t *s = src + 3;
            uint8_t *d = dst;
            n >>= 2;
            do {
                d[0] = s[0];
                d[1] = s[-1];
                d[2] = s[-2];
                d[3] = s[-3];
                s += 4;
                d += 4;
                n--;
            } while (n != 0);
        }
    } else if (f1a == 8) {
        if (count != 0) {
            uint32_t i = 0;
            do {
                uint8_t *d = dst + i;
                const uint8_t *s = src + i;
                d[0] = s[7];
                d[1] = s[6];
                d[2] = s[5];
                d[3] = s[4];
                d[4] = s[3];
                d[5] = s[2];
                d[6] = s[1];
                d[7] = s[0];
                i += 8;
            } while (i < count);
        }
    } else {
        return 0;
    }
}
return count;
}
