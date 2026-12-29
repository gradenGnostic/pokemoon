// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002810d0(const uint8_t* arg0, uint16_t* arg1, int32_t arg2, int32_t* arg3, uint32_t* arg4, uint32_t* arg5) __asm__("Auto_002810d0");
extern "C" void Auto_002810d0(const uint8_t* arg0, uint16_t* arg1, int32_t arg2, int32_t* arg3, uint32_t* arg4, uint32_t* arg5) {
*arg3 = 0;
if (arg2 <= 0) {
    return;
}
int32_t maxCount = arg2;
if (maxCount > 31) {
    maxCount = 31;
}
for (;;) {
    uint32_t sb_u;
    uint32_t a0_lo;
    uint32_t a0_hi;
    uint32_t a8_lo;
    uint32_t a8_hi;
    __builtin_memcpy(&a0_lo, arg0 + 0, 4);
    __builtin_memcpy(&a0_hi, arg0 + 4, 4);
    __builtin_memcpy(&a8_lo, arg0 + 8, 4);
    __builtin_memcpy(&a8_hi, arg0 + 12, 4);
    __builtin_memcpy(&sb_u, arg0 + 16, 4);
    int32_t idxState = (int32_t)sb_u;
    if (idxState <= 0) {
        if (idxState < 0) {
            return;
        }
        if ((a0_lo == a8_lo) && (a0_hi == a8_hi)) {
            if ((int32_t)a0_hi < 0) {
                return;
            }
            idxState = 31;
        }
    }

    uint32_t cursorLo;
    uint32_t cursorHi;
    __builtin_memcpy(&cursorLo, arg4 + 0, 4);
    __builtin_memcpy(&cursorHi, arg4 + 1, 4);

    bool cursorLtA0;
    if ((int32_t)cursorHi != (int32_t)a0_hi) {
        cursorLtA0 = ((int32_t)cursorHi < (int32_t)a0_hi);
    } else {
        cursorLtA0 = (cursorLo < a0_lo);
    }

    int32_t count;
    if (cursorLtA0) {
        uint32_t prevIdx;
        __builtin_memcpy(&prevIdx, arg5, 4);
        count = idxState - (int32_t)prevIdx;
    } else if ((int32_t)a8_hi < 0) {
        count = idxState + 1;
    } else {
        bool cursorLtA8;
        if ((int32_t)cursorHi != (int32_t)a8_hi) {
            cursorLtA8 = ((int32_t)cursorHi < (int32_t)a8_hi);
        } else {
            cursorLtA8 = (cursorLo < a8_lo);
        }
        if (cursorLtA8) {
            count = maxCount;
        } else {
            uint32_t prevIdx;
            __builtin_memcpy(&prevIdx, arg5, 4);
            count = (idxState - (int32_t)prevIdx) + 32;
        }
    }

    if (count > maxCount) {
        count = maxCount;
    }

    if (count > 0) {
        int32_t i = 0;
        do {
            int32_t tmp = (idxState - i) + 32;
            uint32_t srcIdx = (uint32_t)tmp & 31u;
            const uint8_t *src = arg0 + 0x20 + srcIdx * 6u;
            uint16_t *dst = arg1 + (uint32_t)i * 3u;
            __builtin_memcpy(dst, src, 6);
            i = i + 1;
        } while (i < count);
    }

    uint32_t c10;
    uint32_t c0lo;
    uint32_t c0hi;
    uint32_t c8lo;
    uint32_t c8hi;
    __builtin_memcpy(&c0lo, arg0 + 0, 4);
    __builtin_memcpy(&c0hi, arg0 + 4, 4);
    __builtin_memcpy(&c8lo, arg0 + 8, 4);
    __builtin_memcpy(&c8hi, arg0 + 12, 4);
    __builtin_memcpy(&c10, arg0 + 16, 4);
    if ((c10 == sb_u) && (c0lo == a0_lo) && (c0hi == a0_hi) && (c8lo == a8_lo) && (c8hi == a8_hi)) {
        *arg3 = count;
        __builtin_memcpy(arg4 + 0, &a0_lo, 4);
        __builtin_memcpy(arg4 + 1, &a0_hi, 4);
        *arg5 = (uint32_t)idxState;
        return;
    }
}
}
