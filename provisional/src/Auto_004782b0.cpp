// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004783c4;
extern uint32_t DAT_004783c8;
extern uint32_t DAT_004783cc;
extern uint32_t DAT_004783d0;
extern "C" uint64_t __aeabi_uldivmod(uint64_t numer, uint64_t denom);
extern "C" void FUN_00175a08(uint32_t *arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t FUN_00478d00(const void *arg0);
extern "C" uint32_t FUN_00478c90(const void *arg0);
extern "C" void FUN_00175d20(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern "C" void Auto_004782b0(void* arg0, const void* arg1, uint32_t arg2) __asm__("Auto_004782b0");
extern "C" void Auto_004782b0(void* arg0, const void* arg1, uint32_t arg2) {
const uint8_t *src = (const uint8_t *)arg1;
uint32_t lo = *(const uint32_t *)(src + 0);
uint32_t hi = *(const uint32_t *)(src + 4);
uint64_t v = ((uint64_t)hi << 32) | (uint64_t)lo;
uint64_t addend = ((uint64_t)DAT_004783c8 << 32) | (uint64_t)DAT_004783c4;
uint64_t den = (uint64_t)DAT_004783cc;
uint64_t sum = v + addend;
uint32_t quot = (uint32_t)__aeabi_uldivmod(sum, den);
uint32_t rem = (uint32_t)(sum % den);

uint32_t out10 = 0;
uint32_t out14 = 0;
FUN_00175a08(&out10, &out14, 0u, quot + DAT_004783d0);

int32_t rem_s = (int32_t)rem;
int32_t div1000 = rem_s / 1000;
int32_t sl = rem_s - div1000 * 1000;

uint32_t v5 = FUN_00478d00(arg1);
uint32_t v6 = FUN_00478c90(arg1);

int32_t div_us = rem_s / 1000000;
int32_t div24 = div_us / 24;
int32_t hour = div_us - div24 * 24;

FUN_00175d20(arg0, out10, out14, arg2, (uint32_t)hour, v6, v5, (uint32_t)sl);
}
