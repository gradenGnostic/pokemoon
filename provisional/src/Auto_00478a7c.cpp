// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0011738c(uint32_t, uint32_t, uint32_t, uint32_t);
extern void sub_00175a08(uint32_t *, uint32_t, uint32_t *, uint32_t);
extern const uint32_t lit_00478AC4;
extern const uint32_t lit_00478AC8;
extern const uint32_t lit_00478ACC;
extern const uint32_t lit_00478AD0;
extern "C" int32_t Auto_00478a7c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00478a7c");
extern "C" int32_t Auto_00478a7c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t out = 0;
uint32_t lo = arg0[0];
uint32_t hi = arg0[1];
uint32_t sumlo = lo + lit_00478AC4;
uint32_t sumhi = hi + lit_00478AC8;
if (sumlo < lo) {
    sumhi = sumhi + 1;
}
{
    uint32_t q = sub_0011738c(sumlo, sumhi, lit_00478ACC, 0);
    sub_00175a08((uint32_t *)0, 0, &out, q + lit_00478AD0);
}
return (int32_t)out;
}
