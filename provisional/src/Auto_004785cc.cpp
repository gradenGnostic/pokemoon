// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_FUN_004785cc_lit_4786E0;
extern const uint32_t g_FUN_004785cc_lit_4786E4;
extern const uint32_t g_FUN_004785cc_lit_4786E8;
extern const uint32_t g_FUN_004785cc_lit_4786EC;
extern const uint32_t g_FUN_004785cc_lit_4786F0;
extern const uint32_t g_FUN_004785cc_lit_4786F4;
extern const uint32_t g_FUN_004785cc_lit_4786F8;
void FUN_00175a08(uint32_t *arg0, uint32_t arg1, uint32_t *arg2, uint32_t arg3);
uint32_t FUN_00478d00(uint32_t *arg0);
uint32_t FUN_00478c90(uint32_t *arg0);
void FUN_00175d20(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern "C" void Auto_004785cc(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_004785cc");
extern "C" void Auto_004785cc(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t nlo = arg1[0];
uint32_t nhi = arg1[1];
uint64_t num = (((uint64_t)nhi << 32) | (uint64_t)nlo) + (((uint64_t)g_FUN_004785cc_lit_4786E4 << 32) | (uint64_t)g_FUN_004785cc_lit_4786E0);
uint64_t den = (uint64_t)g_FUN_004785cc_lit_4786E8;
uint32_t qlo = (uint32_t)(num / den);
uint32_t rem = (uint32_t)(num % den);

uint32_t local10_lo = 0;
uint32_t local10_hi = 0;
FUN_00175a08(&local10_lo, 0, &local10_hi, qlo + g_FUN_004785cc_lit_4786EC);

int32_t r2s = (int32_t)rem;
int32_t magic_milli = (int32_t)g_FUN_004785cc_lit_4786F0;
int64_t mm = (int64_t)magic_milli * (int64_t)r2s;
int32_t mm_hi = (int32_t)((uint64_t)mm >> 32);
int32_t q_milli = (mm_hi >> 6) - (mm_hi >> 31);
int32_t sl = r2s + (q_milli * (-125)) * 8;

uint32_t v5 = FUN_00478d00(arg1);
uint32_t v6 = FUN_00478c90(arg1);

int32_t magic_h = (int32_t)g_FUN_004785cc_lit_4786F4;
int64_t mh = (int64_t)magic_h * (int64_t)r2s;
int32_t mh_hi = (int32_t)((uint64_t)mh >> 32);
int32_t qh = (mh_hi >> 20) - (mh_hi >> 31);
int32_t magic_h2 = (int32_t)g_FUN_004785cc_lit_4786F8;
int64_t mh2 = (int64_t)magic_h2 * (int64_t)qh;
int32_t mh2_hi = (int32_t)((uint64_t)mh2 >> 32);
int32_t qh2 = (mh2_hi >> 2) - (mh2_hi >> 31);
int32_t hour_mod = qh + ((qh2 - (qh2 << 2)) << 3);

FUN_00175d20(arg0, local10_lo, arg2, local10_hi, (uint32_t)hour_mod, v6, v5, (uint32_t)sl);
}
