// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00110314(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00110314");
extern "C" uint32_t Auto_00110314(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint32_t carry = 0;
for (int32_t i = 0; i < arg2; ++i) {
uint32_t x = arg1[i];
uint16_t a0 = (uint16_t)arg3;
uint16_t a1 = (uint16_t)(arg3 >> 16);
uint16_t b0 = (uint16_t)x;
uint16_t b1 = (uint16_t)(x >> 16);
uint32_t lo = (uint32_t)a0 * (uint32_t)b0;
uint32_t hi = (uint32_t)a1 * (uint32_t)b1;
uint32_t c1 = (uint32_t)a0 * (uint32_t)b1;
uint32_t c2 = (uint32_t)a1 * (uint32_t)b0;
uint32_t cross = c1 + c2;
uint32_t cross_carry = (cross < c1) ? 1u : 0u;
uint32_t mid_low = cross << 16;
uint32_t high_add = (cross >> 16) + (cross_carry << 16);
uint32_t lo_total = lo + mid_low;
uint32_t lo_carry = (lo_total < lo) ? 1u : 0u;
uint32_t hi_total = hi + high_add + lo_carry;
uint32_t low = lo_total + carry;
uint32_t carry_out = hi_total + ((low < lo_total) ? 1u : 0u);
arg0[i] = low;
carry = carry_out;
}
return carry;
}
