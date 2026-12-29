// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*fn_16f994_t)(uint32_t);
typedef int32_t (*fn_16f940_t)(uint32_t, uint32_t);
typedef int32_t (*fn_16fa04_t)(uint32_t, uint32_t, uint8_t*, uint32_t, uint32_t*);
typedef uint32_t (*fn_16f9e4_t)(uint32_t, uint32_t, uint32_t);
typedef int32_t (*fn_1701dc_t)(void);
typedef void (*fn_105b38_t)(void);
extern "C" uint32_t Auto_001703a0(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3, int32_t arg4) __asm__("Auto_001703a0");
extern "C" uint32_t Auto_001703a0(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3, int32_t arg4) {
uint32_t c_r6 = *(uint32_t *)(uintptr_t)0x00170510U;
uint32_t c_514 = *(uint32_t *)(uintptr_t)0x00170514U;
uint32_t c_r4 = *(uint32_t *)(uintptr_t)0x00170518U;
uint32_t c_51c = *(uint32_t *)(uintptr_t)0x0017051CU;
uint32_t c_520 = *(uint32_t *)(uintptr_t)0x00170520U;
uint8_t *base = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0017050CU);
int32_t result = 0;

*arg2 = 0;
*arg3 = 0;

uint8_t *p = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(base + 0xC));
uint8_t b8 = *(p + 8);

uint32_t v;
if (b8 == 4) {
    v = c_r6;
} else {
    v = 0;
}
if ((v >> 31) != 0) {
    return v;
}

if (*(p + 0xE) == 0) {
    v = c_514;
} else {
    v = 0;
}
if ((v >> 31) != 0) {
    return v;
}

if (b8 == 1) {
    v = c_r4;
} else {
    v = 0;
}
if ((v >> 31) != 0) {
    return v;
}

{
    int32_t diff = ((fn_16f994_t)(uintptr_t)0x0016F994U)(c_51c) - *(int32_t *)(base + 8);
    if (diff <= 0) {
        uint8_t *p2 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(base + 0xC));
        uint8_t b8b = *(p2 + 8);
        uint32_t rv;
        if (b8b == 2) {
            rv = 0;
        } else {
            rv = c_r4;
        }
        if ((rv >> 31) == 0) {
            rv = c_520;
        }
        return rv;
    }
}

if (((fn_16f940_t)(uintptr_t)0x0016F940U)(c_51c, *(uint32_t *)(base + 4)) == 0) {
    uint8_t *p2 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(base + 0xC));
    uint8_t b8b = *(p2 + 8);
    uint32_t rv;
    if (b8b == 2) {
        rv = 0;
    } else {
        rv = c_r4;
    }
    if ((rv >> 31) == 0) {
        rv = c_520;
    }
    return rv;
}

result = ((fn_16fa04_t)(uintptr_t)0x0016FA04U)(c_51c, *(uint32_t *)(base + 4), arg0, arg1, arg2);
if (result < 0) {
    return (uint32_t)result;
}

*(uint32_t *)(base + 4) = ((fn_16f9e4_t)(uintptr_t)0x0016F9E4U)(c_51c, *(uint32_t *)(base + 4), 1U);
*(int32_t *)(base + 8) = *(int32_t *)(base + 8) + 1;

if (arg4 != 0) {
    int32_t r = ((fn_1701dc_t)(uintptr_t)0x001701DCU)();
    result = r;
    if (r >= 0) {
        *(int32_t *)(base + 8) = 0;
    } else {
        uint32_t top = ((uint32_t)r) >> 27;
        uint32_t t = top - 32U;
        if ((t + 7U) != 0U) {
            if (((uint32_t)r) != c_r6) {
                ((fn_105b38_t)(uintptr_t)0x00105B38U)();
            }
        } else {
            /* cmn matched; skip call */
        }
    }
}

{
    int32_t diff2 = ((fn_16f994_t)(uintptr_t)0x0016F994U)(c_51c) - *(int32_t *)(base + 8);
    *arg3 = diff2;
}
return (uint32_t)result;
}
