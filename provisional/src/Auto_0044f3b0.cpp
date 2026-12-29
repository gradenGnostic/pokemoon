// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_004aacc8(void* arg0, void* arg1);
int32_t sub_004aad30(void* arg0, void* arg1);
int32_t sub_004aad64(void* arg0, void* arg1);
extern uint32_t DAT_0044f47c;
extern "C" uint64_t Auto_0044f3b0(void* arg0, void* arg1) __asm__("Auto_0044f3b0");
extern "C" uint64_t Auto_0044f3b0(void* arg0, void* arg1) {
uint8_t b1[48];
uint8_t b2[48];
uint8_t b3[48];
uint32_t lo = 0;
uint32_t hi = 0;
if (arg1 == 0) {
    return 0;
}
{
    int32_t r7 = sub_004aacc8(arg1, b1);
    int32_t r8 = sub_004aad30(arg1, b2);
    int32_t r0 = sub_004aad64(arg1, b3);
    if (r7 != 0) {
        uint16_t v = (uint16_t)((uint16_t)b1[8] | ((uint16_t)b1[9] << 8));
        uint32_t p = (uint32_t)v * 1000u;
        lo = p;
        hi = (uint32_t)((int32_t)p >> 31);
    }
    if (r0 != 0) {
        uint32_t k = DAT_0044f47c;
        uint16_t a = (uint16_t)((uint16_t)b3[12] | ((uint16_t)b3[13] << 8));
        uint16_t b = (uint16_t)((uint16_t)b3[14] | ((uint16_t)b3[15] << 8));
        uint32_t t0 = (uint32_t)a * k;
        uint32_t t2 = (uint32_t)b * (uint32_t)((int32_t)k >> 1);
        uint32_t old = lo;
        lo = old + t0;
        uint32_t carry = (lo < old) ? 1u : 0u;
        hi = hi + (uint32_t)((int32_t)t0 >> 31) + carry;
        old = lo;
        lo = old + t2;
        carry = (lo < old) ? 1u : 0u;
        hi = hi + (uint32_t)((int32_t)t2 >> 31) + carry;
    }
    if (r8 != 0) {
        uint32_t v60 = (uint32_t)b2[40] | ((uint32_t)b2[41] << 8) | ((uint32_t)b2[42] << 16) | ((uint32_t)b2[43] << 24);
        uint32_t v58 = (uint32_t)b2[32] | ((uint32_t)b2[33] << 8) | ((uint32_t)b2[34] << 16) | ((uint32_t)b2[35] << 24);
        uint32_t t = v60 * 1000u;
        uint32_t old = lo;
        lo = old + t;
        uint32_t carry = (lo < old) ? 1u : 0u;
        uint32_t hi1 = hi + carry;
        old = lo;
        lo = old + v58;
        carry = (lo < old) ? 1u : 0u;
        hi = hi1 + carry;
    }
}
return ((uint64_t)hi << 32) | lo;
}
