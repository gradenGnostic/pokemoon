// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a0354(uint32_t arg0, uint32_t arg1);
uint32_t FUN_0011738c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t *PTR_003bae7c;
extern "C" int32_t Auto_003bad9c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_003bad9c");
extern "C" int32_t Auto_003bad9c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
uint32_t sb;
uint32_t lo;
uint32_t hi;
uint32_t ip_sub;
uint64_t m;
uint32_t mlo;
uint32_t mhi;
uint32_t sum;
uint32_t sumcarry;
uint32_t xlo;
uint32_t xcarry;
uint32_t xhi;
uint32_t tlo;
uint32_t borrow1;
uint32_t thi;
uint32_t rlo;
uint32_t borrow2;
uint32_t rhi;
uint32_t q;

sb = FUN_004a0354(*PTR_003bae7c, (uint32_t)arg0);
if (arg0 == 1) {
    hi = 0x00096000u;
    lo = 0x00096000u;
} else if (arg0 == 0) {
    hi = 0u;
    lo = (arg5 != 0) ? 0x00032000u : 0x00064000u;
} else {
    hi = 0u;
    lo = 0u;
}

ip_sub = sb - 1u;
m = (uint64_t)arg4 * (uint64_t)ip_sub;
mlo = (uint32_t)m;
mhi = (uint32_t)(m >> 32);
if ((int32_t)ip_sub < 0) {
    mhi = mhi - arg4;
}

sum = lo + hi;
sumcarry = (sum < lo) ? 1u : 0u;
xlo = mlo + sum;
xcarry = (xlo < mlo) ? 1u : 0u;
xhi = mhi + sumcarry + xcarry;

/* signed 64-bit compare: (xhi:xlo) < (arg3:arg2) */
if (((int32_t)xhi < (int32_t)arg3) || ((xhi == arg3) && (xlo < arg2))) {
    return (int32_t)sb;
}
/* signed 64-bit compare: (arg3:arg2) < (0:sum) */
if (((int32_t)arg3 < 0) || ((arg3 == 0u) && (arg2 < sum))) {
    return (int32_t)sb;
}

tlo = arg2 - lo;
borrow1 = (arg2 < lo) ? 1u : 0u;
thi = arg3 - borrow1;
rlo = tlo - hi;
borrow2 = (tlo < hi) ? 1u : 0u;
rhi = thi - borrow2;

q = FUN_0011738c(rlo, rhi, arg4, 0u);
return (int32_t)(q + 1u);
}
