// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_003F4988;
extern const uint8_t * const g_003F498C;
extern const uint32_t g_003F4990;
extern const uint32_t g_003F4994;
int32_t FUN_00478bd8(const void *arg0);
int32_t FUN_00478c34(const void *arg0);
int32_t FUN_00478a7c(const void *arg0);
int32_t FUN_00478ad8(const void *arg0);
int32_t FUN_00478c90(const void *arg0);
int32_t FUN_00478d00(const void *arg0);
void FUN_0035e9f8(void *self, int32_t value);
void FUN_0035ea24(void *self, int32_t value);
void FUN_0035e92c(void *self, int32_t value);
void FUN_0035e9cc(void *self, int32_t value);
void FUN_0035ea50(void *self, int32_t value);
void FUN_0035ea7c(void *self, int32_t value);
void FUN_0035e864(void *self, int32_t value);
extern "C" void Auto_003f4834(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_003f4834");
extern "C" void Auto_003f4834(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t x0 = (uint32_t)arg2;
uint32_t x1 = (uint32_t)arg3;
uint32_t c1 = g_003F4988;
uint32_t c2 = g_003F4990;
uint32_t c3 = g_003F4994;

uint64_t mul0 = (uint64_t)x0 * (uint64_t)c1;
uint32_t p0 = (uint32_t)mul0;
uint32_t p1 = (uint32_t)((uint64_t)x1 * (uint64_t)c1 + (uint32_t)(mul0 >> 32));

const uint8_t *bp = g_003F498C;
uint32_t baseLo = (uint32_t)bp[0] | ((uint32_t)bp[1] << 8) | ((uint32_t)bp[2] << 16) | ((uint32_t)bp[3] << 24);
uint32_t baseHi = (uint32_t)bp[4] | ((uint32_t)bp[5] << 8) | ((uint32_t)bp[6] << 16) | ((uint32_t)bp[7] << 24);

uint64_t a_c2 = (uint64_t)p0 * (uint64_t)c2;
uint64_t b_c2 = (uint64_t)p1 * (uint64_t)c2;
uint32_t b_c2_lo = (uint32_t)b_c2;
uint32_t b_c2_hi = (uint32_t)(b_c2 >> 32);
uint32_t p1_sign = (uint32_t)((int32_t)p1 >> 31);
uint32_t c2_mid_hi_term = (uint32_t)((uint64_t)p1_sign * (uint64_t)c2 + (uint64_t)b_c2_hi);
uint64_t mid = (uint64_t)b_c2_lo + (uint64_t)(uint32_t)(a_c2 >> 32);
uint32_t mid_lo = (uint32_t)mid;
uint32_t mid_hi = (uint32_t)(c2_mid_hi_term + (uint32_t)(mid >> 32));

uint64_t a_c3 = (uint64_t)p0 * (uint64_t)c3;
uint64_t b_c3 = (uint64_t)p1 * (uint64_t)c3;
uint32_t b_c3_lo = (uint32_t)b_c3;
uint32_t b_c3_hi = (uint32_t)(b_c3 >> 32);
uint32_t c3_mid_hi_term = (uint32_t)((uint64_t)p1_sign * (uint64_t)c3 + (uint64_t)b_c3_hi);

uint64_t t1 = (uint64_t)mid_lo + (uint64_t)(uint32_t)a_c3;
uint32_t carry2 = (uint32_t)(t1 >> 32);
uint32_t r0x = (uint32_t)((uint32_t)(a_c3 >> 32) + carry2);

uint64_t t2 = (uint64_t)r0x + (uint64_t)mid_hi;
uint32_t s0 = (uint32_t)t2;
uint32_t carry3 = (uint32_t)(t2 >> 32);
uint32_t r2c = (uint32_t)((uint32_t)((int32_t)r0x >> 31) + (uint32_t)((int32_t)mid_hi >> 31) + carry3);

uint64_t t3 = (uint64_t)s0 + (uint64_t)b_c3_lo;
uint32_t s1 = (uint32_t)t3;
uint32_t carry4 = (uint32_t)(t3 >> 32);
uint32_t s2 = (uint32_t)(r2c + c3_mid_hi_term + carry4);

uint32_t shifted_lo = (s1 >> 18) | (s2 << 14);
int32_t shifted_hi = (int32_t)s2 >> 18;
uint64_t adj = (uint64_t)shifted_lo + (uint64_t)(p1 >> 31);
uint32_t res_lo = (uint32_t)adj;
uint32_t res_hi = (uint32_t)((int32_t)shifted_hi + (int32_t)(uint32_t)(adj >> 32));

uint64_t sumLo = (uint64_t)res_lo + (uint64_t)baseLo;
uint32_t outLo = (uint32_t)sumLo;
uint32_t outHi = (uint32_t)(res_hi + baseHi + (uint32_t)(sumLo >> 32));

struct { uint32_t lo; uint32_t hi; } tmp;
tmp.lo = outLo;
tmp.hi = outHi;

FUN_0035e9f8(arg0, FUN_00478bd8(&tmp));
FUN_0035ea24(arg0, FUN_00478c34(&tmp));
FUN_0035e92c(arg0, FUN_00478a7c(&tmp));
FUN_0035e9cc(arg0, FUN_00478ad8(&tmp));
FUN_0035ea50(arg0, FUN_00478c90(&tmp));
FUN_0035ea7c(arg0, FUN_00478d00(&tmp));
FUN_0035e864(arg0, 0);
(void)arg1;
}
