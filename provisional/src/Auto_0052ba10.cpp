// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_110260(uint32_t *arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3);
uint32_t sub_110478(uint32_t *arg0, uint32_t *arg1, uint32_t *arg2, uint32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7);
extern "C" void Auto_0052ba10(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0052ba10");
extern "C" void Auto_0052ba10(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t carry = 0;
uint32_t i = 0;
uint32_t *p = arg1;
uint32_t *q = arg1 + arg3;
if ((int32_t)arg3 > 0) {
    do {
        uint32_t prod = (uint32_t)(p[0] * arg4);
        uint32_t t = sub_110260(p, arg2, arg3, prod);
        uint32_t s0 = t + carry;
        carry = (s0 < carry) ? 1u : 0u;
        uint32_t s1 = q[0] + s0;
        if (s1 < s0) carry = carry + 1u;
        q[0] = s1;
        i++;
        p++;
        q++;
    } while (i < arg3);
}
{
    uint32_t *tmp[4];
    uint32_t *cur = p;
    uint32_t idx;
    uint32_t j;
    tmp[0] = arg0;
    tmp[1] = cur;
    tmp[2] = arg0;
    tmp[3] = arg0;
    idx = sub_110478(arg0, cur, arg2, arg3, tmp[0], tmp[1], tmp[2], tmp[3]);
    idx = idx + carry + carry;
    if ((int32_t)arg3 > 0) {
        uint32_t *src = tmp[idx] - 1;
        uint32_t *dst = arg0 - 1;
        uint32_t n = arg3;
        if ((n & 1u) != 0u) {
            src++;
            dst++;
            *dst = *src;
            n--;
        }
        n = n >> 1;
        while (n != 0u) {
            uint32_t v0 = src[1];
            dst[1] = v0;
            v0 = src[2];
            src += 2;
            dst += 2;
            *dst = v0;
            n--;
        }
    }
}
}
