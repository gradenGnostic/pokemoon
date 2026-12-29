// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00281244(uint8_t* arg0, uint8_t* arg1, int32_t arg2, int32_t* arg3, uint32_t* arg4, uint32_t* arg5) __asm__("Auto_00281244");
extern "C" void Auto_00281244(uint8_t* arg0, uint8_t* arg1, int32_t arg2, int32_t* arg3, uint32_t* arg4, uint32_t* arg5) {
int32_t *outCount = arg3;
*outCount = 0;
if (arg2 <= 0) {
    return;
}
int32_t maxCount = arg2;
if (maxCount > 7) {
    maxCount = 7;
}

for (;;) {
    uint32_t idx;
    uint32_t lo0;
    uint32_t hi0;
    uint32_t lo1;
    uint32_t hi1;
    __builtin_memcpy(&idx, arg0 + 0x10, 4);
    __builtin_memcpy(&lo0, arg0 + 0x00, 4);
    __builtin_memcpy(&hi0, arg0 + 0x04, 4);
    __builtin_memcpy(&lo1, arg0 + 0x08, 4);
    __builtin_memcpy(&hi1, arg0 + 0x0C, 4);

    int32_t r4 = (int32_t)idx;
    if (r4 > 0) {
        /* proceed */
    } else if (r4 < 0) {
        return;
    } else {
        if ((lo0 == lo1) && (hi0 == hi1)) {
            if ((int32_t)hi0 < 0) {
                return;
            }
            r4 = 7;
        }
        /* else proceed with r4 == 0 */
    }

    uint32_t p5lo = arg4[0];
    uint32_t p5hi = arg4[1];
    int32_t r8;
    bool p5ltLo0;
    if ((int32_t)p5hi < (int32_t)hi0) {
        p5ltLo0 = true;
    } else if ((int32_t)p5hi > (int32_t)hi0) {
        p5ltLo0 = false;
    } else {
        p5ltLo0 = p5lo < lo0;
    }

    if (!p5ltLo0) {
        uint32_t p6v = arg5[0];
        r8 = (int32_t)((uint32_t)r4 - p6v);
    } else {
        if ((int32_t)hi1 < 0) {
            r8 = (int32_t)((uint32_t)r4 + 1u);
        } else {
            bool p5ltLo1;
            if ((int32_t)p5hi < (int32_t)hi1) {
                p5ltLo1 = true;
            } else if ((int32_t)p5hi > (int32_t)hi1) {
                p5ltLo1 = false;
            } else {
                p5ltLo1 = p5lo < lo1;
            }
            if (p5ltLo1) {
                r8 = maxCount;
            } else {
                uint32_t p6v = arg5[0];
                r8 = (int32_t)((uint32_t)r4 - p6v + 8u);
            }
        }
    }

    if (r8 > maxCount) {
        r8 = maxCount;
    }

    if (r8 > 0) {
        int32_t i = 0;
        do {
            uint32_t utmp = (uint32_t)r4 - (uint32_t)i + 8u;
            uint32_t q = utmp + ((utmp & 0x80000000u) ? 7u : 0u);
            uint32_t mod = utmp - (q & ~7u);
            const uint8_t *src = arg0 + 0x20 + mod * 6u;
            uint8_t *dst = arg1 + (uint32_t)i * 6u;
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            dst[4] = src[4];
            dst[5] = src[5];
            i++;
        } while (i < r8);
    }

    uint32_t idx2;
    uint32_t lo0b;
    uint32_t hi0b;
    uint32_t lo1b;
    uint32_t hi1b;
    __builtin_memcpy(&idx2, arg0 + 0x10, 4);
    __builtin_memcpy(&lo0b, arg0 + 0x00, 4);
    __builtin_memcpy(&hi0b, arg0 + 0x04, 4);
    __builtin_memcpy(&lo1b, arg0 + 0x08, 4);
    __builtin_memcpy(&hi1b, arg0 + 0x0C, 4);
    if (idx2 != idx) {
        continue;
    }
    if ((lo0b != lo0) || (hi0b != hi0)) {
        continue;
    }
    if ((lo1b != lo1) || (hi1b != hi1)) {
        continue;
    }

    *outCount = r8;
    arg4[0] = lo0;
    arg4[1] = hi0;
    arg5[0] = (uint32_t)r4;
    return;
}
}
