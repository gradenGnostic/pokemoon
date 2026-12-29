// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00280a30(uint16_t* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) __asm__("Auto_00280a30");
extern "C" int32_t Auto_00280a30(uint16_t* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
int32_t r8 = arg3 * arg3 + arg2 * arg2;
int32_t r1 = arg4 * arg4;
if (r8 <= r1) {
    arg1[0] = 0u;
    arg0[0] = 0u;
    return 0;
}
int32_t r6v = r8 << 14;
int32_t r4 = 0;
if (r6v > 0) {
    int32_t r5 = 1;
    int32_t r0 = r6v;
    if (r6v > 1) {
        while (true) {
            r5 <<= 1;
            r0 >>= 1;
            if (r0 <= r5) break;
        }
    }
    do {
        int32_t q = r6v / r5;
        int32_t old = r5;
        r5 = (q + old) >> 1;
        r4 = old;
    } while (r5 < r4);
}
int32_t param6sq = arg5 * arg5;
int32_t r5out;
int32_t r6out;
if (param6sq <= r8) {
    r6out = arg5 - arg4;
    r5out = r6out << 7;
} else {
    r5out = r4 - (arg4 << 7);
    r6out = (r4 >> 7) - arg4;
}
arg0[0] = (uint16_t)((arg2 * r5out) / r4);
arg1[0] = (uint16_t)((arg3 * r5out) / r4);
return (int32_t)(int16_t)r6out;
}
