// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_4785B0;
extern const uint32_t g_4785B4;
extern const uint32_t g_4785B8;
extern const uint32_t g_4785BC;
extern const uint32_t g_4785C0;
extern const uint32_t g_4785C4;
extern const uint32_t g_4785C8;
extern void FUN_00175a08(int32_t arg0, int32_t *arg1, int32_t *arg2, int32_t arg3);
extern int32_t FUN_00478d00(const void *arg0);
extern int32_t FUN_00478c90(const void *arg0);
extern void FUN_00175d20(void *arg0, void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7);
extern "C" void Auto_004784a0(void* arg0, const void* arg1, void* arg2) __asm__("Auto_004784a0");
extern "C" void Auto_004784a0(void* arg0, const void* arg1, void* arg2) {
int64_t v;
{
  const uint8_t *p = (const uint8_t *)arg1;
  uint64_t lo = (uint64_t)p[0] | ((uint64_t)p[1] << 8) | ((uint64_t)p[2] << 16) | ((uint64_t)p[3] << 24);
  uint64_t hi = (uint64_t)p[4] | ((uint64_t)p[5] << 8) | ((uint64_t)p[6] << 16) | ((uint64_t)p[7] << 24);
  v = (int64_t)((hi << 32) | lo);
}
int64_t adj = (int64_t)(((uint64_t)g_4785B4 << 32) | (uint64_t)g_4785B0);
int64_t denom = (int64_t)(uint32_t)g_4785B8;
int64_t numer = v + adj;
int64_t q1 = numer / denom;
int32_t out10 = 0;
int32_t out14 = 0;
FUN_00175a08(0, &out10, &out14, (int32_t)q1 + (int32_t)g_4785BC);
int32_t rem2 = (int32_t)(numer % denom);
int32_t t1 = (int32_t)(((int64_t)(int32_t)g_4785C0 * (int64_t)rem2) >> 32);
int32_t div1000 = (t1 >> 6) - (t1 >> 31);
int32_t sl = rem2 + (div1000 * (-125) * 8);
int32_t r5 = FUN_00478d00(arg1);
int32_t r6 = FUN_00478c90(arg1);
int32_t rem3 = (int32_t)(numer % denom);
int32_t t2 = (int32_t)(((int64_t)(int32_t)g_4785C4 * (int64_t)rem3) >> 32);
int32_t qh = (t2 >> 20) - (t2 >> 31);
int32_t t3 = (int32_t)(((int64_t)(int32_t)g_4785C8 * (int64_t)qh) >> 32);
int32_t q24 = (t3 >> 2) - (t3 >> 31);
int32_t mod24 = qh + ((-3 * q24) * 8);
FUN_00175d20(arg0, arg2, out10, out14, mod24, r6, r5, sl);
}
