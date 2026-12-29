// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004789cc(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) __asm__("Auto_004789cc");
extern "C" void Auto_004789cc(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) {
uint32_t add_lo = *(const uint32_t *)(uintptr_t)0x00478A64u;
uint32_t add_hi = *(const uint32_t *)(uintptr_t)0x00478A68u;
uint32_t denom_lo = *(const uint32_t *)(uintptr_t)0x00478A6Cu;
uint32_t magic = *(const uint32_t *)(uintptr_t)0x00478A70u;
uint32_t mul_factor = *(const uint32_t *)(uintptr_t)0x00478A74u;

uint64_t val = (uint64_t)arg1[0] | ((uint64_t)arg1[1] << 32);
uint64_t sum = val + ((uint64_t)add_lo | ((uint64_t)add_hi << 32));

/* 0x11738c: 64-bit div/mod helper; denominator high is 0 (r3=0), quotient discarded, remainder low used */
uint32_t rem_lo = (uint32_t)(sum % (uint64_t)denom_lo);

/* signed magic divide of remainder by 1000: q = (magic*rem_lo)>>38 - sign */
int64_t prod = (int64_t)(int32_t)magic * (int64_t)(int32_t)rem_lo;
int32_t prod_hi = (int32_t)((uint64_t)prod >> 32);
int32_t q = (prod_hi >> 6) - (prod_hi >> 31);
int32_t mod1000 = (int32_t)rem_lo + (q * (-125) * 8);

int32_t diff = arg2 - mod1000;

/* signed 64-bit multiply: (int64_t)diff * mul_factor (mul_factor treated as unsigned 32-bit) */
uint64_t uprod = (uint64_t)(uint32_t)diff * (uint64_t)mul_factor;
uint32_t lo32 = (uint32_t)uprod;
uint32_t hi32 = (uint32_t)(uprod >> 32);
if (diff < 0) {
    hi32 -= mul_factor;
}
uint64_t adj = (uint64_t)lo32 | ((uint64_t)hi32 << 32);

/* 0x175e90: combines original and adjustment (64-bit add) and result is stored to arg0 */
uint64_t result = val + adj;
arg0[0] = (uint32_t)result;
arg0[1] = (uint32_t)(result >> 32);
}
