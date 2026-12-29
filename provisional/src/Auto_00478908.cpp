// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00478d00(const uint32_t* arg0);
extern uint32_t* FUN_00175e90(uint32_t* arg0, const uint32_t* arg1);
extern const uint32_t DAT_00478970;
extern "C" void Auto_00478908(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) __asm__("Auto_00478908");
extern "C" void Auto_00478908(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) {
uint32_t t = FUN_00478d00(arg1);
uint32_t diff = (uint32_t)arg2 - t;
uint32_t magic = DAT_00478970;
uint32_t sign = (uint32_t)((int32_t)diff >> 31);
uint32_t a_lo = diff & 0xFFFFU;
uint32_t a_hi = diff >> 16;
uint32_t b_lo = magic & 0xFFFFU;
uint32_t b_hi = magic >> 16;
uint32_t p0 = a_lo * b_lo;
uint32_t p1 = a_lo * b_hi;
uint32_t p2 = a_hi * b_lo;
uint32_t p3 = a_hi * b_hi;
uint32_t mid = (p0 >> 16) + (p1 & 0xFFFFU) + (p2 & 0xFFFFU);
uint32_t lo = (p0 & 0xFFFFU) | (mid << 16);
uint32_t hi = p3 + (p1 >> 16) + (p2 >> 16) + (mid >> 16);
hi = hi + (sign * magic);
uint32_t tmp[4];
tmp[0] = lo;
tmp[1] = hi;
tmp[2] = arg1[0];
tmp[3] = arg1[1];
uint32_t* r = FUN_00175e90(&tmp[2], &tmp[0]);
arg0[0] = r[0];
arg0[1] = r[1];
}
